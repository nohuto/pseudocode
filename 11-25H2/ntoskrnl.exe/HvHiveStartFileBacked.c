/*
 * XREFs of HvHiveStartFileBacked
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpTraceHiveMountStart
 *     CmpTraceHiveMountStop
 *     HvLoadHive
 *     HvMarkBaseBlockDirty
 *     HvpFillFileName
 *     HvpHeaderCheckSum
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvHiveStartFileBacked(
        ULONG_PTR a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        int a7,
        unsigned __int16 *a8,
        int a9,
        _OWORD *a10,
        _OWORD *a11,
        _BYTE *a12,
        _DWORD *a13,
        __int64 a14)
{
  __int64 v16; // rdx
  unsigned int v17; // ebp
  int v18; // eax
  int Hive; // ebx
  void *v21; // rax
  __int64 v22; // rsi
  int v23; // ebp
  int v24; // eax

  if ( *(_DWORD *)a1 != -1092567328 || (a3 & 0xF5617CEC) != 0 || a4 > 2 || (v16 = a6, a6 - 1 > 7) )
  {
    __fastfail(5u);
  }
  v17 = a3 & 0xFFFDFFFF;
  if ( !a2 )
  {
    v17 = a3;
  }
  *(_DWORD *)(a1 + 160) = v17;
  if ( a5 )
  {
    *(_QWORD *)(a1 + 24) = *a5;
    *(_QWORD *)(a1 + 32) = a5[1];
    *(_QWORD *)(a1 + 40) = a5[3];
    *(_QWORD *)(a1 + 48) = a5[4];
  }
  if ( a4 )
  {
    v18 = 4;
    if ( a4 == 1 )
    {
      v18 = 1;
    }
    *(_DWORD *)(a1 + 168) = v18;
  }
  else
  {
    *(_DWORD *)(a1 + 168) = 0;
  }
  *(_DWORD *)(a1 + 132) = 4096;
  *(_QWORD *)(a1 + 8) = HvpGetCellPaged;
  *(_DWORD *)(a1 + 136) = a6;
  *(_QWORD *)(a1 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(a1 + 216) = 2;
  if ( a2 )
  {
    LOBYTE(v16) = 1;
    v21 = (void *)guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 132), v16, 825314627LL);
    v22 = (__int64)v21;
    if ( !v21 )
    {
      Hive = -1073741670;
      SetFailureLocation(a14, 0, 24, -1073741670, 16);
      return (unsigned int)Hive;
    }
    memset_0(v21, 0, *(unsigned int *)(a1 + 132));
    *(_DWORD *)(v22 + 28) = 0;
    *(_DWORD *)(v22 + 36) = -1;
    *(_DWORD *)(v22 + 40) = 0;
    *(_DWORD *)v22 = 1718052210;
    *(_DWORD *)(v22 + 4) = 1;
    *(_DWORD *)(v22 + 8) = 1;
    *(_DWORD *)(v22 + 32) = 1;
    *(_DWORD *)(v22 + 44) = 1;
    HvpFillFileName(v22, a8);
    *(_DWORD *)(v22 + 144) = 0;
    v23 = v17 & 0x80000;
    if ( v23 )
    {
      *(_DWORD *)(v22 + 144) = 2;
    }
    *(_DWORD *)(v22 + 20) = 1;
    v24 = v23 != 0 ? 6 : 3;
    *(_DWORD *)(v22 + 24) = v24;
    *(_DWORD *)(a1 + 220) = v24;
    *(_DWORD *)(v22 + 164) = 1836346738;
    *(_QWORD *)(v22 + 12) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( a10 )
    {
      *(_OWORD *)(v22 + 112) = *a10;
      *(_OWORD *)(v22 + 128) = *a10;
    }
    if ( a11 )
    {
      *(_OWORD *)(v22 + 148) = *a11;
    }
    *(_DWORD *)(v22 + 508) = HvpHeaderCheckSum((_DWORD *)v22);
    *(_QWORD *)(a1 + 64) = v22;
    *(_DWORD *)(a1 + 184) = 1;
    *(_DWORD *)(a1 + 172) = 1;
    *(_DWORD *)(a1 + 176) = 1;
    *(_BYTE *)(a1 + 194) = 1;
    if ( a13 )
    {
      *a13 = 825314627;
    }
  }
  else
  {
    CmpTraceHiveMountStart();
    Hive = HvLoadHive(a1, (__int64)&CmpRegistryProcess, a9, a14);
    CmpTraceHiveMountStop(Hive);
    if ( Hive < 0 )
    {
      SetFailureLocation(a14, 0, 24, Hive, 64);
      return (unsigned int)Hive;
    }
    if ( Hive == 1073741833 && a12 )
    {
      *a12 = 1;
    }
    if ( a13 )
    {
      *a13 = 825445699;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) & 1) != 0 )
    {
      HvMarkBaseBlockDirty(a1);
      if ( a12 )
      {
        *a12 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) &= ~1u;
    }
    HvpFillFileName(*(_QWORD *)(a1 + 64), a8);
  }
  return 0;
}
