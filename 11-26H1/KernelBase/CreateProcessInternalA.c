/*
 * XREFs of CreateProcessInternalA @ 0x1800AAC50
 * Callers:
 *     CreateProcessAsUserA @ 0x1800AAB50 (CreateProcessAsUserA.c)
 *     CreateProcessA @ 0x1800AABD0 (CreateProcessA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall CreateProcessInternalA(
        int a1,
        const CHAR *a2,
        const CHAR *a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        const CHAR *a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int ProcessInternalW; // ebx
  PVOID ProcessHeap; // rsi
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int inited; // eax
  PVOID v21; // rax
  PVOID v22; // rax
  PVOID Heap; // rax
  __int64 result; // rax
  _STRING DestinationString; // [rsp+68h] [rbp-100h] BYREF
  _UNICODE_STRING v26; // [rsp+78h] [rbp-F0h] BYREF
  PVOID v27; // [rsp+88h] [rbp-E0h]
  _UNICODE_STRING v28; // [rsp+90h] [rbp-D8h] BYREF
  _UNICODE_STRING FileName; // [rsp+A0h] [rbp-C8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-A8h] BYREF
  PVOID v32[2]; // [rsp+D0h] [rbp-98h]
  __int128 v33; // [rsp+E0h] [rbp-88h]
  __int128 v34; // [rsp+F0h] [rbp-78h]
  __int128 v35; // [rsp+100h] [rbp-68h]
  __int128 v36; // [rsp+110h] [rbp-58h]
  __int64 v37; // [rsp+120h] [rbp-48h]
  __int64 v38; // [rsp+128h] [rbp-40h]

  v28 = 0LL;
  FileName = 0LL;
  HIDWORD(P[0]) = 0;
  memset_0(P, 0, 0x6CuLL);
  DestinationString = 0LL;
  v26 = 0LL;
  UnicodeString = 0LL;
  ProcessInternalW = 0;
  if ( !a3 || (result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, a3), (_DWORD)result) )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v27 = ProcessHeap;
    v28 = 0LL;
    FileName = 0LL;
    *(_OWORD *)P = *(_OWORD *)a10;
    v33 = *(_OWORD *)(a10 + 32);
    v34 = *(_OWORD *)(a10 + 48);
    v35 = *(_OWORD *)(a10 + 64);
    v36 = *(_OWORD *)(a10 + 80);
    v37 = *(_QWORD *)(a10 + 96);
    LODWORD(P[0]) = 112;
    P[1] = 0LL;
    *(_OWORD *)v32 = 0LL;
    if ( (a7 & 0x80000) != 0 )
      v38 = *(_QWORD *)(a10 + 104);
    else
      v38 = 0LL;
    if ( a2 && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v28, a2)
      || a9 && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&FileName, a9) )
    {
      goto LABEL_32;
    }
    v17 = *(const CHAR **)(a10 + 8);
    if ( v17 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v17);
      if ( inited < 0 )
        goto LABEL_27;
      v26.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
      Heap = RtlAllocateHeap(ProcessHeap, 0, v26.MaximumLength);
      P[1] = Heap;
      if ( !Heap )
        goto LABEL_11;
      v26.Buffer = (PWCH)Heap;
      inited = RtlAnsiStringToUnicodeString(&v26, &DestinationString, 0);
      if ( inited < 0 )
      {
LABEL_27:
        BaseSetLastNTError(inited);
        goto LABEL_32;
      }
    }
    v18 = *(const CHAR **)(a10 + 16);
    if ( v18 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v18);
      if ( inited < 0 )
        goto LABEL_27;
      v26.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
      v22 = RtlAllocateHeap(ProcessHeap, 0, v26.MaximumLength);
      v32[0] = v22;
      if ( !v22 )
        goto LABEL_11;
      v26.Buffer = (PWCH)v22;
      inited = RtlAnsiStringToUnicodeString(&v26, &DestinationString, 0);
      if ( inited < 0 )
        goto LABEL_27;
    }
    v19 = *(const CHAR **)(a10 + 24);
    if ( v19 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v19);
      if ( inited < 0 )
        goto LABEL_27;
      v26.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
      v21 = RtlAllocateHeap(ProcessHeap, 0, v26.MaximumLength);
      v32[1] = v21;
      if ( !v21 )
      {
LABEL_11:
        BaseSetLastNTError(-1073741801);
LABEL_32:
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&v28);
        RtlFreeUnicodeString(&FileName);
        RtlFreeHeap(ProcessHeap, 0, P[1]);
        RtlFreeHeap(ProcessHeap, 0, v32[0]);
        RtlFreeHeap(ProcessHeap, 0, v32[1]);
        return ProcessInternalW;
      }
      v26.Buffer = (PWCH)v21;
      inited = RtlAnsiStringToUnicodeString(&v26, &DestinationString, 0);
      if ( inited < 0 )
        goto LABEL_27;
    }
    ProcessInternalW = CreateProcessInternalW(
                         a1,
                         (int)v28.Buffer,
                         (int)UnicodeString.Buffer,
                         a4,
                         a5,
                         a6,
                         a7,
                         a8,
                         FileName.Buffer,
                         (__int64)P,
                         a11);
    goto LABEL_32;
  }
  return result;
}
