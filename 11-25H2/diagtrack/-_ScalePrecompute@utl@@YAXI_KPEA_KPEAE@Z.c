/*
 * XREFs of ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801894FC
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800263C4 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180163484 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18016DD8C (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801975A4 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned __int64 a2, __int64 *a3, unsigned __int64 *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r11
  __int64 v7; // rax
  char v8; // r10
  char v9; // r10
  bool v10; // zf
  int v11; // ecx
  unsigned int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned int v16; // r11d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // [rsp+28h] [rbp+10h]
  unsigned __int64 v19; // [rsp+30h] [rbp+18h]
  unsigned __int64 v20; // [rsp+38h] [rbp+20h]

  v4 = (unsigned int)this;
  v5 = 0LL;
  if ( (unsigned int)this == a2 )
  {
    v7 = 1LL;
    v8 = 0;
  }
  else
  {
    v9 = 64;
    v10 = !_BitScanReverse((unsigned int *)&v11, HIDWORD(a2));
    if ( !v10 )
    {
      v9 = v11 + 65;
      a2 >>= (unsigned __int8)v11 + 1;
    }
    LODWORD(v20) = 0;
    _BitScanReverse(&v12, v4);
    LODWORD(v19) = 0;
    v8 = 31 - v12 + v9;
    HIDWORD(v20) = v4 << (31 - v12);
    HIDWORD(v19) = v20 % (unsigned int)a2;
    v15 = v19 / (unsigned int)a2;
    LODWORD(v18) = v15;
    v13 = v20 / (unsigned int)a2;
    HIDWORD(v18) = v13 + HIDWORD(v15);
    v14 = (v13 + HIDWORD(v15)) >> 32;
    v10 = !_BitScanReverse((unsigned int *)&v15, v14);
    if ( v10 )
    {
      LOBYTE(v5) = v19 % (unsigned int)a2 >= (unsigned int)a2 >> 1;
    }
    else
    {
      v8 -= v15 + 1;
      v16 = (unsigned int)v18 >> v15;
      v17 = v18 >> ((unsigned __int8)v15 + 1);
      LODWORD(v18) = v17;
      HIDWORD(v18) = HIDWORD(v17) | ((_DWORD)v14 << (32 - (v15 + 1)));
      v5 = v16 & 1;
    }
    v10 = v5 + v18 == 0;
    v7 = v5 + v18;
    LODWORD(v18) = v5 + v18;
    if ( v10 )
    {
      HIDWORD(v18) = 0x80000000;
      --v8;
      v7 = v18;
    }
  }
  *a3 = v7;
  *(_BYTE *)a4 = v8;
}
