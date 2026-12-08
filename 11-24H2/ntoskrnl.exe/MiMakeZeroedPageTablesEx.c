/*
 * XREFs of MiMakeZeroedPageTablesEx
 * Callers:
 *     MiCreatePoolPageTables
 *     MiGetPageTablesForLargeMap
 *     MiMakeZeroedPageTables
 *     MiMapNewPfns
 *     MmKasanCommitRegion
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAsyncSlabReplenish
 *     MiCleanupPageTablePages
 *     MiDeleteSystemPageTables
 *     MiFastReplenishWithAsync
 *     MiGetAnyMultiplexedVm
 *     MiGetLargePagesForSystemMapping
 *     MiInitializeColorBase
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 *     MiUpdateChargedWsles
 *     MiWalkPageTables
 */

__int64 __fastcall MiMakeZeroedPageTablesEx(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // r14
  unsigned __int64 v13; // r15
  char *AnyMultiplexedVm; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  int v18; // r14d
  __int64 v19; // r9
  unsigned __int64 v20; // r8
  int v22; // ecx
  int LargePagesForSystemMapping; // eax
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v31; // [rsp+69h] [rbp-97h]
  char *v32; // [rsp+80h] [rbp-80h]
  unsigned __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v35)(__int64, unsigned __int64 *, int); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v36)(__int64); // [rsp+110h] [rbp+10h]
  _BYTE *v37; // [rsp+118h] [rbp+18h]
  _BYTE v38[96]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v39; // [rsp+180h] [rbp+80h]
  unsigned __int64 v40; // [rsp+190h] [rbp+90h]
  unsigned int v41; // [rsp+198h] [rbp+98h]
  int v42; // [rsp+19Ch] [rbp+9Ch]
  int v43; // [rsp+1A0h] [rbp+A0h]
  int v44; // [rsp+1A4h] [rbp+A4h]
  int v45; // [rsp+1B0h] [rbp+B0h]
  char v46[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v47; // [rsp+1C0h] [rbp+C0h]
  __int64 v48; // [rsp+1C8h] [rbp+C8h]

  memset_0(&v29, 0, 0xC0uLL);
  memset_0(v38, 0, 0xB8uLL);
  v9 = v38;
  v10 = 4LL;
  do
  {
    v9[2] = 0LL;
    v9[1] = v9;
    *v9 = v9;
    v9 += 3;
    --v10;
  }
  while ( v10 );
  if ( (a3 & 0x800) != 0 || (a3 & 4) != 0 )
  {
    v11 = 3;
LABEL_5:
    v44 = v11;
LABEL_6:
    a3 &= ~0x80u;
    goto LABEL_7;
  }
  v11 = 2;
  if ( (a3 & 2) != 0 )
  {
    goto LABEL_5;
  }
  v11 = v44;
  if ( (a3 & 0x20) == 0 )
  {
    v11 = 1;
  }
  v44 = v11;
  if ( v11 == 4 )
  {
    return 1LL;
  }
  if ( v11 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v30 = v30 & 0xFFFFFE3F | ((v11 & 7) << 6);
  v12 = (a2 << 25 >> 16) + 4095;
  v13 = a1 << 25 >> 16;
  v28 = v12;
  v41 = a4;
  AnyMultiplexedVm = MiSystemVaTypeToVm(a4);
  if ( !AnyMultiplexedVm )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
  }
  v25 = *((_QWORD *)qword_140E30108 + *((unsigned __int16 *)AnyMultiplexedVm + 87));
  v39 = v25;
  v15 = -1LL;
  v43 = a3;
  v42 = a5;
  v48 = -1LL;
  if ( (a3 & 0x40) != 0 )
  {
    v16 = 8LL;
    do
    {
      v15 = (v15 << 8) | 0xA;
      --v16;
    }
    while ( v16 );
    v48 = v15;
  }
  else if ( v13 >= 0xFFFFDE0000000000uLL && v13 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL || a4 == 19 )
  {
    v48 = 0LL;
  }
  MiInitializeColorBase(v13, a5, (__int64)v46);
  v17 = (v47 >> 9) & 0x3F;
  if ( (a3 & 0x80u) != 0 )
  {
    LargePagesForSystemMapping = MiGetLargePagesForSystemMapping((__int64)v38, v13, v12);
    if ( LargePagesForSystemMapping >= 0 )
    {
      if ( LargePagesForSystemMapping == 1075380276 )
      {
        LOWORD(a3) = a3 & 0xFF7F;
        v43 &= ~0x80u;
      }
    }
    else if ( (a3 & 0x100) != 0 )
    {
      MiCleanupPageTablePages((__int64)v38);
      return 0LL;
    }
  }
  v18 = (a3 & 0x1000) != 0 ? 5 : 1;
  if ( v41 != 3 || (a3 & 0x80u) != 0 )
  {
    goto LABEL_15;
  }
  if ( (MiFlags & 0x400000000LL) != 0 )
  {
    MiFastReplenishWithAsync(*(_QWORD *)(v25 + 16) + 17320LL + 57216LL * v17, ((a2 - a1) >> 3) + 1, v18);
LABEL_15:
    if ( (MiFlags & 0x400000000LL) != 0 )
    {
      v19 = *(_QWORD *)(v25 + 16) + 57216LL * v17;
      v20 = (unsigned int)(4 - v44);
      if ( *(_QWORD *)(v19 + 17416) + **(_QWORD **)(v19 + 17400) < v20 )
      {
        if ( v41 <= 0x13 && (v22 = 528656, _bittest(&v22, v41)) )
        {
          MiAsyncSlabReplenish(v19 + 17320, 0LL, v18);
        }
        else
        {
          MiFastReplenishWithAsync(v19 + 17320, (int)v20, v18);
        }
      }
    }
  }
  v35 = MiCreateSystemPageTable;
  v36 = MiCreateSystemPageTableTail;
  v37 = v38;
  v29 = 40967;
  v33 = v13;
  v34 = v28;
  v32 = AnyMultiplexedVm;
  if ( (a3 & 0x1000) != 0 )
  {
    v31 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)AnyMultiplexedVm);
  }
  else
  {
    v31 = MiLockWorkingSetShared((_KPROCESS *)AnyMultiplexedVm);
  }
  MiWalkPageTables((__int64)&v29);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v31);
  if ( (a3 & 0x40) != 0 && v41 != 1 )
  {
    MiUpdateChargedWsles((__int64)AnyMultiplexedVm, v40);
  }
  MiCleanupPageTablePages((__int64)v38);
  if ( v45 >= 0 )
  {
    return 1LL;
  }
  if ( (a3 & 0x200) == 0 )
  {
    MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, a4, v13, v28, 0);
  }
  return 0LL;
}
