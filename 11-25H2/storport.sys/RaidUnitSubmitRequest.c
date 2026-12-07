/*
 * XREFs of RaidUnitSubmitRequest
 * Callers:
 *     RaDriverScsiIrp
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     DbgLogRequest
 *     RaidStartIoPacket
 */

__int64 __fastcall RaidUnitSubmitRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v6; // r8
  unsigned __int64 v7; // r14
  unsigned int v8; // edi
  int v9; // edx
  char v10; // al
  char v11; // r8
  __int64 v13; // rdx

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  *(_BYTE *)(v2 + 3) |= 1u;
  *(_BYTE *)(v6 + 3) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
  if ( *(_BYTE *)(v6 + 2) == 40 )
  {
    v7 = *(unsigned int *)(v6 + 20);
    v8 = *(_DWORD *)(v6 + 24);
  }
  else
  {
    v8 = *(_DWORD *)(v6 + 12);
    v7 = *(unsigned __int8 *)(v6 + 2);
  }
  if ( (qword_140175460 & 0x20) != 0 )
  {
    DbgLogRequest(
      *(_QWORD *)(a1 + 24),
      3,
      a2,
      (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
      0LL,
      0LL,
      0LL);
  }
  v9 = (v8 >> 17) & 4;
  v10 = v9 | 2;
  if ( (v8 & 0x10) == 0 )
  {
    v10 = v9;
  }
  if ( EnableSolitaryIO
    || (v8 & 0x102) != 0x102
    && (v8 & 0x80010) == 0
    && ((unsigned int)v7 > 0x20 || (v13 = 0x1000D0000LL, !_bittest64(&v13, v7))) )
  {
    v3 = 1;
  }
  v11 = v10 | 1;
  if ( !v3 )
  {
    v11 = v10;
  }
  RaidStartIoPacket(a1, a2, v11);
  return 259LL;
}
