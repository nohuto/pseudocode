/*
 * XREFs of SiGetBootDeviceName @ 0x18034D384
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18034CF94 (SiGetFirmwareSystemPartition.c)
 *     SiGetSystemPartition @ 0x18034D1D0 (SiGetSystemPartition.c)
 * Callees:
 *     swprintf_s @ 0x18019B674 (swprintf_s.c)
 *     _snwscanf_s @ 0x18019B7DC (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x18034D56C (SiGetBootDeviceNameFromRegistry.c)
 *     SiTranslateSymbolicLink @ 0x18034DEB8 (SiTranslateSymbolicLink.c)
 *     SiValidateSystemPartition @ 0x18034E0B4 (SiValidateSystemPartition.c)
 */

__int64 __fastcall SiGetBootDeviceName(__int64 a1, __int64 a2, char a3, int a4, char a5, _QWORD *a6)
{
  wchar_t *Heap; // rsi
  PVOID v7; // rdi
  int BootDeviceNameFromRegistry; // ebx
  __int64 v11; // rbx
  size_t v12; // rbx
  int v13; // eax
  int v14; // r8d
  int v15; // r9d
  int v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+44h] [rbp-1Ch] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  wchar_t *Buffer; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+58h] [rbp-8h]
  int v22; // [rsp+90h] [rbp+30h] BYREF

  v17 = 0;
  v22 = 0;
  Heap = 0LL;
  v18 = 0;
  v7 = 0LL;
  v19 = 0;
  P = 0LL;
  Buffer = 0LL;
  BootDeviceNameFromRegistry = SiGetBootDeviceNameFromRegistry(a2, &Buffer);
  if ( BootDeviceNameFromRegistry >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Buffer[v11] );
    if ( snwscanf_s(Buffer, v11 + 1, L"multi(%d)disk(%d)rdisk(%d)partition(%d)", &v22, &v17, &v19, &v18) != 4 )
    {
      BootDeviceNameFromRegistry = -1073741823;
      goto LABEL_19;
    }
    if ( v22 || v17 )
    {
      BootDeviceNameFromRegistry = -1073741823;
    }
    else
    {
      v12 = v11 + 11;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v12);
      if ( !Heap )
      {
        BootDeviceNameFromRegistry = -1073741670;
        goto LABEL_19;
      }
      swprintf_s(Heap, v12, L"%s%s", L"\\ArcName\\", Buffer);
      v13 = SiTranslateSymbolicLink((PCWSTR)Heap);
      v7 = P;
      BootDeviceNameFromRegistry = v13;
      if ( v13 >= 0 )
      {
        if ( !a3
          || (BootDeviceNameFromRegistry = SiValidateSystemPartition((_DWORD)P, a4, v14, v15, a5),
              BootDeviceNameFromRegistry >= 0) )
        {
          *a6 = v7;
LABEL_18:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          goto LABEL_19;
        }
      }
    }
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( Heap )
      goto LABEL_18;
  }
LABEL_19:
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return (unsigned int)BootDeviceNameFromRegistry;
}
