/*
 * XREFs of PmUpdateAttributes @ 0x14001F6A8
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x140004BCC (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int SnapshotData; // edi
  int v4; // r8d
  unsigned int v6; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v6 = 0;
  SnapshotData = 0;
  P = 0LL;
  v8 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( (*(_BYTE *)(a1 + 604) || *(_DWORD *)(a1 + 592) || *(_DWORD *)(a1 + 596) || *(_DWORD *)(a1 + 600))
    && ((*(_QWORD *)(a1 + 528) & 3) != 0 || (BYTE8(v8) & 3) != 0) )
  {
    *((_QWORD *)&v8 + 1) &= 0xFFFFFFFFFFFFFFFCuLL;
    *(_QWORD *)&v9 = v9 | 3;
  }
  if ( (*(_QWORD *)(a1 + 528) & 1) != 0 || (BYTE8(v8) & 1) != 0 )
  {
    v4 = 0;
  }
  else
  {
    SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, a2, &P, &v6);
    if ( SnapshotData < 0 )
      goto LABEL_16;
    v4 = 0;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_QWORD *)&v8 + 1) |= 1uLL;
      v4 = 3;
      *(_QWORD *)&v9 = v9 | 1;
      *(_BYTE *)(a1 + 604) = 0;
    }
  }
  if ( (_QWORD)v9 )
  {
    LODWORD(v8) = 40;
    BYTE4(v8) = 1;
    SnapshotData = PmSetDiskAttributes(a1, (__int64)&v8, v4);
  }
LABEL_16:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)SnapshotData;
}
