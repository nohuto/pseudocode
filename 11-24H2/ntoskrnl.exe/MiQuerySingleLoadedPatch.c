/*
 * XREFs of MiQuerySingleLoadedPatch
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ExFreePool
 *     MiAllocatePool
 *     MiFindProcessImageHotPatchRecord
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiQuerySingleLoadedPatch(
        UNICODE_STRING **a1,
        _DWORD *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6)
{
  _KPROCESS *Process; // rsi
  struct _LIST_ENTRY *v11; // rax
  ULONG_PTR v12; // r9
  ULONG_PTR v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  int v16; // ebx
  unsigned int ProcessImageHotPatchRecord; // ebx
  unsigned __int16 Length; // si
  unsigned __int64 v19; // rdi
  UNICODE_STRING *Pool; // rax
  UNICODE_STRING *v21; // rbx
  unsigned int v23; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  DestinationString = 0LL;
  v23 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = MiObtainReferencedVadEx(a3, 0, (int *)&v23);
  v12 = (ULONG_PTR)v11;
  if ( v11 )
  {
    if ( ((__int64)v11[3].Flink & 0x70) != 0x20 || (unsigned int)MiVadDeleted((__int64)v11) )
    {
      ProcessImageHotPatchRecord = -1073741800;
      MiUnlockAndDereferenceVad(v12);
    }
    else
    {
      v14 = *(_QWORD *)(***(_QWORD ***)(v13 + 72) + 56LL);
      v15 = *(_DWORD *)(v14 + 60);
      v16 = *(_DWORD *)(v14 + 72);
      MiUnlockAndDereferenceVad(v13);
      ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord((__int64)Process, v15, v16, 0, &DestinationString);
      if ( (int)(ProcessImageHotPatchRecord + 0x80000000) < 0 || ProcessImageHotPatchRecord == -1073741275 )
      {
        Length = DestinationString.Length;
        v19 = DestinationString.Length + 48LL;
        if ( a6 < v19 )
        {
          *a1 = 0LL;
        }
        else
        {
          Pool = (UNICODE_STRING *)MiAllocatePool(0x100uLL, (unsigned int)v19, 1900571981);
          v21 = Pool;
          if ( !Pool )
          {
            ProcessImageHotPatchRecord = -1073741670;
            goto LABEL_11;
          }
          Pool->Buffer = (wchar_t *)-1LL;
          *(_DWORD *)&Pool->Length = 1;
          LODWORD(Pool[1].Buffer) = a4;
          *(_QWORD *)&Pool[1].Length = a3;
          if ( Length )
          {
            Pool[2].MaximumLength = Length;
            Pool[2].Length = Length;
            Pool[2].Buffer = &Pool[3].Length;
            RtlCopyUnicodeString(Pool + 2, &DestinationString);
            v21[2].Buffer = (wchar_t *)((char *)v21[2].Buffer + a5 - (_QWORD)v21);
          }
          *a1 = v21;
        }
        *a2 = v19;
        ProcessImageHotPatchRecord = 0;
      }
    }
  }
  else
  {
    ProcessImageHotPatchRecord = v23;
  }
LABEL_11:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return ProcessImageHotPatchRecord;
}
