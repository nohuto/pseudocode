/*
 * XREFs of SiGetBiosSystemPartition @ 0x18035FDFC
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18035DDE0 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     SiGetDriveLayoutInformation @ 0x18035E640 (SiGetDriveLayoutInformation.c)
 *     SiGetBiosSystemDisk @ 0x18035FC90 (SiGetBiosSystemDisk.c)
 */

__int64 __fastcall SiGetBiosSystemPartition(wchar_t **a1)
{
  wchar_t *Heap; // rbp
  int BiosSystemDisk; // eax
  wchar_t *v4; // rdi
  int v5; // ebx
  int DriveLayoutInformation; // eax
  _DWORD *v7; // rsi
  wchar_t *v8; // rax
  __int64 v9; // rax
  SIZE_T v10; // rbx
  _DWORD *v11; // rax
  unsigned int i; // ecx
  wchar_t *Str; // [rsp+68h] [rbp+10h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  P = 0LL;
  Heap = 0LL;
  Str = 0LL;
  BiosSystemDisk = SiGetBiosSystemDisk((WCHAR **)&Str);
  v4 = Str;
  v5 = BiosSystemDisk;
  if ( BiosSystemDisk < 0 )
    goto LABEL_21;
  DriveLayoutInformation = SiGetDriveLayoutInformation((const WCHAR *)Str, &P);
  v7 = P;
  v5 = DriveLayoutInformation;
  if ( DriveLayoutInformation >= 0 )
  {
    if ( !*(_DWORD *)P )
    {
      v8 = wcsstr(v4, L"\\Partition0");
      if ( v8 )
        *v8 = 0;
      v9 = -1LL;
      do
        ++v9;
      while ( v4[v9] );
      v10 = (unsigned int)(2 * v9 + 42);
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( !Heap )
      {
        v5 = -1073741670;
        goto LABEL_16;
      }
      v11 = v7 + 12;
      for ( i = 0; i < v7[1]; ++i )
      {
        if ( *((_BYTE *)v11 + 33) )
        {
          swprintf_s(Heap, v10 >> 1, L"%s\\Partition%lu", v4, v11[6]);
          *a1 = Heap;
          v5 = 0;
          goto LABEL_16;
        }
        v11 += 36;
      }
    }
    v5 = -1073740718;
  }
LABEL_16:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v5 < 0 && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_21:
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return (unsigned int)v5;
}
