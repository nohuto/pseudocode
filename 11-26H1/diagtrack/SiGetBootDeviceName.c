/*
 * XREFs of SiGetBootDeviceName @ 0x18035E238
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18035DDE0 (SiGetFirmwareSystemPartition.c)
 *     SiGetSystemPartition @ 0x18035E04C (SiGetSystemPartition.c)
 * Callees:
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     _snwscanf_s @ 0x1801FFCC8 (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x18035E428 (SiGetBootDeviceNameFromRegistry.c)
 *     SiTranslateSymbolicLink @ 0x18035EDB0 (SiTranslateSymbolicLink.c)
 *     SiValidateSystemPartition @ 0x18035EFAC (SiValidateSystemPartition.c)
 */

__int64 __fastcall SiGetBootDeviceName(__int64 a1, __int64 a2, char a3, int a4, char a5, _QWORD *a6)
{
  WCHAR *v6; // rsi
  PVOID v7; // rdi
  int BootDeviceNameFromRegistry; // eax
  wchar_t *v11; // r14
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbx
  size_t v15; // rbx
  wchar_t *Heap; // rax
  int v17; // eax
  int v18; // r8d
  int v19; // r9d
  int v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+44h] [rbp-1Ch] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h]
  wchar_t *Buffer; // [rsp+58h] [rbp-8h] BYREF
  int v26; // [rsp+90h] [rbp+30h] BYREF

  v21 = 0;
  v26 = 0;
  v6 = 0LL;
  v22 = 0;
  v7 = 0LL;
  v23 = 0;
  P = 0LL;
  Buffer = 0LL;
  BootDeviceNameFromRegistry = SiGetBootDeviceNameFromRegistry(a2, &Buffer);
  v11 = Buffer;
  v12 = BootDeviceNameFromRegistry;
  if ( BootDeviceNameFromRegistry >= 0 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( Buffer[v13] );
    v14 = v13 + 1;
    if ( snwscanf_s(Buffer, v13 + 1, L"multi(%d)disk(%d)rdisk(%d)partition(%d)", &v26, &v21, &v23, &v22) != 4 )
    {
      v12 = -1073741823;
      goto LABEL_19;
    }
    if ( v26 || v21 )
    {
      v12 = -1073741823;
    }
    else
    {
      v15 = v14 + 10;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v15);
      v6 = (WCHAR *)Heap;
      if ( !Heap )
      {
        v12 = -1073741670;
        goto LABEL_19;
      }
      swprintf_s(Heap, v15, L"%s%s", L"\\ArcName\\", v11);
      v17 = SiTranslateSymbolicLink(v6);
      v7 = P;
      v12 = v17;
      if ( v17 >= 0 )
      {
        if ( !a3 || (v12 = SiValidateSystemPartition((_DWORD)P, a4, v18, v19, a5), v12 >= 0) )
        {
          *a6 = v7;
LABEL_18:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          goto LABEL_19;
        }
      }
    }
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    if ( v6 )
      goto LABEL_18;
  }
LABEL_19:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return (unsigned int)v12;
}
