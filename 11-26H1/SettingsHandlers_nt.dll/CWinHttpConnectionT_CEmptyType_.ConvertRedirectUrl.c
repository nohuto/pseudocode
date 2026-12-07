/*
 * XREFs of ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(__int64 a1)
{
  unsigned int v2; // esi
  unsigned __int16 *v3; // rdx
  int v4; // eax
  __int64 v5; // rdi
  unsigned __int16 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  unsigned __int16 *v15; // [rsp+80h] [rbp+20h] BYREF

  v15 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v2 = 0;
  v3 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 40) + 40LL);
  if ( !v3 )
  {
    v3 = 0LL;
  }
  if ( (unsigned int)CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)&v8, v3) == -2147012890 )
  {
    v4 = STRAPI_MultiCat(
           &v15,
           2u,
           *(_QWORD *)(a1 + 168),
           *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL),
           v8,
           v9,
           v10,
           v11,
           v12,
           v13,
           v14);
    v2 = v4;
    if ( v4 >= 0 )
    {
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(*(_QWORD *)(a1 + 40) + 40LL));
      v5 = *(_QWORD *)(a1 + 40);
      v6 = v15;
      v15 = 0LL;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(v5 + 40));
      *(_QWORD *)(v5 + 40) = v6;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(&v8);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v15);
  return v2;
}
