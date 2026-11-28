/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x14003AECC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  char v7; // si
  KIRQL v8; // r11
  _DWORD *v9; // r10
  unsigned int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // edx
  int v16; // r9d

  v3 = *(_QWORD *)(a1 + 96);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5536));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_140099978 & 0x10000) == 0 )
    {
      v9 = (_DWORD *)(v3 + 5564);
      v7 = 1;
      v10 = *(_DWORD *)(v3 + 5564) & 0xFFFFFDFF;
      v5 &= ~0x10u;
    }
    else
    {
      v9 = (_DWORD *)(v3 + 5564);
      v10 = *(_DWORD *)(v3 + 5564) | 0x200;
    }
  }
  else
  {
    v9 = (_DWORD *)(v3 + 5564);
    v10 = *(_DWORD *)(v3 + 5564) & 0xFFFFFDFF;
  }
  *v9 = v10;
  if ( (v5 & 1) != 0 )
  {
    v11 = v10 | 2;
    *v9 = v11;
    if ( (v5 & 4) != 0 )
    {
      v12 = v11 | 0x20;
      *v9 = v12;
      v13 = v12 & 0xFFFFFEFF;
      v14 = v12 | 0x100;
      if ( (v5 & 8) == 0 )
        v14 = v13;
    }
    else
    {
      v14 = v11 & 0xFFFFFEDF;
    }
  }
  else
  {
    v14 = v10 & 0xFFFFFEDD;
  }
  v15 = v14 & 0xFFFFFFF7;
  *v9 = v14;
  v16 = v14 | 8;
  if ( (v5 & 2) == 0 )
    v16 = v15;
  *v9 = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5536), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
