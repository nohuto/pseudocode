/*
 * XREFs of ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x18010766C
 * Callers:
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180128B24 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 * Callees:
 *     ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x18010781C (-DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z.c)
 *     ??0DiyFp@internal@rapidjson@@QEAA@N@Z @ 0x180129414 (--0DiyFp@internal@rapidjson@@QEAA@N@Z.c)
 */

void __fastcall rapidjson::internal::Grisu2(rapidjson::internal *this, double a2, char *a3, int *a4)
{
  unsigned __int64 v4; // rdx
  double v5; // xmm0_8
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r11
  int v10; // r9d
  unsigned __int64 v11; // rax
  char v12; // cl
  unsigned __int64 v13; // r10
  int v14; // r8d
  unsigned __int64 v15; // r10
  __int64 v16; // r12
  double v17; // xmm1_8
  int v18; // edx
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // edi
  int v23; // r9d
  unsigned __int128 v24; // rax
  __int64 v25; // r9
  unsigned __int128 v26; // rax
  unsigned __int64 v27; // [rsp+30h] [rbp-20h] BYREF
  int v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h] BYREF
  int v30; // [rsp+48h] [rbp-8h]

  v8 = v4;
  rapidjson::internal::DiyFp::DiyFp((rapidjson::internal::DiyFp *)&v27, v5);
  v9 = v27;
  v10 = v28;
  v11 = 2 * v27;
  v12 = v28 - 1;
  v13 = (2 * v27) | 1;
  v14 = v28 - 1;
  if ( ((2 * v27) & 0x20000000000000LL) == 0 )
  {
    do
    {
      v13 *= 2LL;
      --v14;
    }
    while ( (v13 & 0x20000000000000LL) == 0 );
  }
  v15 = v13 << 10;
  if ( v27 == 0x10000000000000LL )
  {
    v12 = v28 - 2;
    v11 = 0x40000000000000LL;
  }
  v16 = (v11 - 1) << (v12 - ((unsigned __int8)v14 - 10));
  v17 = (double)(-51 - v14) * 0.3010299956639811 + 347.0;
  v18 = (int)v17 + 1;
  if ( v17 - (double)(int)v17 <= 0.0 )
    v18 = (int)v17;
  v19 = (unsigned int)((v18 >> 3) + 1);
  _BitScanReverse64(&v20, v27);
  *a4 = 348 - 8 * v19;
  v21 = `rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_F[v19];
  v22 = `rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_E[v19];
  v23 = v10 - (63 - v20);
  v24 = (v9 << (63 - (unsigned __int8)v20)) * (unsigned __int128)(unsigned __int64)v21;
  if ( (v24 & 0x8000000000000000uLL) != 0LL )
    ++*((_QWORD *)&v24 + 1);
  v29 = *((_QWORD *)&v24 + 1);
  v30 = v22 + v23 + 64;
  v25 = (v15 * (unsigned __int128)(unsigned __int64)v21) >> 64;
  if ( ((v15 * v21) & 0x8000000000000000uLL) != 0LL )
    ++v25;
  v26 = (unsigned __int64)v16 * (unsigned __int128)(unsigned __int64)v21;
  v28 = v14 + v22 + 54;
  if ( (v26 & 0x8000000000000000uLL) != 0LL )
    ++*((_QWORD *)&v26 + 1);
  rapidjson::internal::DigitGen(
    (rapidjson::internal *)&v29,
    (const struct rapidjson::internal::DiyFp *)&v27,
    (const struct rapidjson::internal::DiyFp *)(v25 - 1 - *((_QWORD *)&v26 + 1) - 1),
    v8,
    a3,
    a4,
    (int *)(v25 - 1));
}
