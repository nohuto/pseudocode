/*
 * XREFs of RaidBusEnumeratorProcessNewUnit
 * Callers:
 *     RaidBusEnumeratorProcessModifiedNodes
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zqjuuusssz_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterInsertUnit
 *     RaidIsUnitControlSupported
 *     RaidStartUnit
 *     RaidUnitAssignIdentity
 */

char __fastcall RaidBusEnumeratorProcessNewUnit(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  char v6; // al
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rax
  KIRQL v10; // di
  __int64 v11; // rdx
  char v12; // al
  char v13; // cl
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  const wchar_t *v18; // r8
  __int128 *v20; // [rsp+78h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp-11h]
  __int128 v22; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v23[2]; // [rsp+98h] [rbp+7h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+37h]

  v2 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v2 + 104) = *(_DWORD *)(a2 + 4);
  v5 = *(_QWORD *)(v2 + 24);
  *(_WORD *)(v2 + 96) = 1;
  *(_DWORD *)(v2 + 100) = 4;
  *(_WORD *)(v2 + 98) = *(_WORD *)(v5 + 56);
  RaidUnitAssignIdentity(v2, a2 + 32);
  v6 = *(_BYTE *)(v2 + 504) & 0xF7;
  *(_DWORD *)(v2 + 56) = 2;
  *(_BYTE *)(v2 + 504) = v6 | 4;
  *(_BYTE *)(v2 + 757) = 1;
  v7 = *(_QWORD *)(v2 + 808);
  do
  {
    if ( (v7 & 3) != 0 )
    {
      break;
    }
    v8 = v7;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 808), v7 | 2, v7);
  }
  while ( v8 != v7 );
  memset(v23, 0, sizeof(v23));
  v25 = 0LL;
  v24 = 0LL;
  if ( *(_QWORD *)(v2 + 32) && RaidIsUnitControlSupported(v2, 31) )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(v2 + 32) + 80LL) |= 0x20u;
    v11 = *(_QWORD *)(v2 + 24);
    *(_QWORD *)&v23[0] = 0x3800000038LL;
    v12 = *(_BYTE *)(v2 + 105);
    DWORD2(v23[0]) = 2;
    WORD4(v24) = 1;
    HIDWORD(v24) = 4;
    WORD5(v24) = *(_WORD *)(v11 + 56);
    v13 = *(_BYTE *)(v2 + 104);
    BYTE1(v25) = v12;
    v14 = *(_BYTE *)(v2 + 106);
    LOBYTE(v25) = v13;
    BYTE2(v25) = v14;
    if ( *(_DWORD *)v11 == 1094997074 )
    {
      v15 = v11 + 376;
    }
    else if ( *(_DWORD *)v11 == 1314275652 )
    {
      v15 = v11 + 168;
    }
    else
    {
      v15 = 0LL;
    }
    RaCallMiniportUnitControl(v15, 31LL, (__int64)v23);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 24LL), v10);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 4880LL)
    && _bittest64(*(const signed __int64 **)(*(_QWORD *)a1 + 4872LL), *(unsigned __int8 *)(a2 + 4)) )
  {
    *(_DWORD *)(v2 + 1952) |= 1u;
  }
  RaidAdapterInsertUnit(*(_QWORD *)(v2 + 24), (_QWORD *)v2);
  RaidStartUnit(v2);
  *(_DWORD *)(v2 + 3432) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 4276LL);
  LOBYTE(v9) = RaidIsUnitControlSupported(v2, 12);
  if ( (_BYTE)v9 )
  {
    v16 = *(_QWORD *)(v2 + 24);
    v21 = 0LL;
    v22 = 0LL;
    LOWORD(v22) = 1;
    DWORD1(v22) = 4;
    WORD1(v22) = *(_WORD *)(v16 + 56);
    WORD4(v22) = *(_WORD *)(v2 + 104);
    BYTE10(v22) = *(_BYTE *)(v2 + 106);
    v20 = &v22;
    LODWORD(v9) = RaCallMiniportUnitControl(v16 + 376, 12LL, (__int64)&v20);
    if ( (int)v9 >= 0 )
    {
      LOBYTE(v9) = v21 - 1;
      if ( (unsigned int)(v21 - 1) <= 0x13 )
      {
        v9 = *(_QWORD *)(v2 + 24);
        if ( (_DWORD)v21 != *(_DWORD *)(v9 + 4276) )
        {
          *(_DWORD *)(v2 + 3432) = v21;
        }
      }
    }
  }
  if ( (byte_140176526 & 1) != 0 )
  {
    v17 = *(_QWORD *)(v2 + 24);
    v18 = (const wchar_t *)&unk_1401552E8;
    if ( *(_QWORD *)(v17 + 5080) )
    {
      v18 = *(const wchar_t **)(v17 + 5080);
    }
    LOBYTE(v9) = McTemplateK0zqjuuusssz_EtwWriteTransfer(
                   v2 + 177,
                   v2 + 168,
                   (__int64)v18,
                   *(const wchar_t **)(v17 + 4720),
                   *(_DWORD *)(v17 + 56),
                   v17 + 5064,
                   *(_BYTE *)(v2 + 104),
                   *(_BYTE *)(v2 + 105),
                   *(_BYTE *)(v2 + 106),
                   (const char *)(v2 + 168),
                   (const char *)(v2 + 177),
                   (const char *)(v2 + 242),
                   v18);
  }
  return v9;
}
