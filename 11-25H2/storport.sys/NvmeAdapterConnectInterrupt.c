/*
 * XREFs of NvmeAdapterConnectInterrupt
 * Callers:
 *     NvmeAdapterStartMiniport
 * Callees:
 *     NvmeAdapterConnectMSIInterrupt
 *     NvmeAdapterConnectNonMSIInterrupt
 *     RaidGetResourceListInterrupt
 */

__int64 __fastcall NvmeAdapterConnectInterrupt(unsigned __int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rax
  unsigned __int8 v5; // di
  ULONG v6; // edx
  KIRQL v7; // r9
  int v8; // [rsp+20h] [rbp-40h]
  int v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v11; // [rsp+80h] [rbp+20h] BYREF
  BOOLEAN v12; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int8 v13; // [rsp+90h] [rbp+30h] BYREF
  ULONG v14; // [rsp+98h] [rbp+38h] BYREF

  v14 = 0;
  v9 = 0;
  v2 = *(_QWORD *)(a1 + 584);
  v13 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0LL;
  if ( !v2 || !*(_QWORD *)(v2 + 88) || !*(_QWORD *)(v2 + 96) )
  {
    return 0LL;
  }
  result = RaidGetResourceListInterrupt(
             (__int64 *)(v2 + 88),
             (*(_DWORD *)(a1 + 144) & 0x400LL) != 0,
             &v14,
             &v13,
             &v9,
             (bool *)&v12,
             &v10,
             &v11);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    if ( (v4 & 0x400) != 0 )
    {
      v5 = v11;
      LODWORD(result) = NvmeAdapterConnectMSIInterrupt(a1, v11);
    }
    else
    {
      v5 = v13;
      v6 = v14;
      v7 = v13;
      *(_QWORD *)(a1 + 144) = v4 & 0xFFFFFFFFFFFFF7FFuLL;
      LODWORD(result) = NvmeAdapterConnectNonMSIInterrupt(a1, v6, v7, v7, v8, v12, (__int64)&v10);
    }
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 584) + 8LL) = v5;
    }
    return (unsigned int)result;
  }
  return result;
}
