/*
 * XREFs of SyspartEnumerateDisks @ 0x180360280
 * Callers:
 *     SiGetEfiSystemDevice @ 0x18035F3D8 (SiGetEfiSystemDevice.c)
 * Callees:
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     SyspartResolveEfiEspCallback @ 0x18035FA7C (SyspartResolveEfiEspCallback.c)
 *     SiIsValidDiskDevice @ 0x1803601AC (SiIsValidDiskDevice.c)
 */

__int64 __fastcall SyspartEnumerateDisks(__int64 a1, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  ULONG v4; // esi
  SIZE_T i; // r8
  wchar_t **Heap; // rdi
  wchar_t *v8; // r14
  wchar_t **v9; // rsi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+C0h] [rbp+40h] BYREF
  int v13; // [rsp+C4h] [rbp+44h]
  ULONG Context; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp+58h] BYREF

  v13 = HIDWORD(a1);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  Context = 0;
  DestinationString = 0LL;
  v12 = 0;
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v4 = 4096;
    for ( i = 4096LL; ; i = v4 )
    {
      Heap = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
      if ( !Heap )
      {
        v3 = -1073741801;
        goto LABEL_7;
      }
      Context = 0;
      v3 = NtQueryDirectoryObject(FileHandle, Heap, v4, 0, 1u, &Context, 0LL);
      if ( v3 != 261 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v4 += 4096;
    }
    NtClose(FileHandle);
    FileHandle = 0LL;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147483622 )
    {
      v8 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6AuLL);
      if ( v8 )
      {
        v3 = 0;
        if ( *(_WORD *)Heap )
        {
          v9 = Heap + 1;
          do
          {
            if ( SiIsValidDiskDevice(*v9, v9[2], (int *)&v12) )
            {
              swprintf_s(v8, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", v12, 0LL);
              if ( SyspartResolveEfiEspCallback((const WCHAR *)v8, v12, a2) )
                break;
            }
            v9 += 4;
          }
          while ( *((_WORD *)v9 - 4) );
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
      else
      {
        v3 = -1073741801;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
LABEL_7:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v3;
}
