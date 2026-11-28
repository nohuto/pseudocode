/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1400DEBE0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x14004DFA0 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1400DFE00 (IppGetNextCompartment.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1400E0040 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x14012BE6C (IppGetNextSitePrefix.c)
 *     IppFindSitePrefix @ 0x1401798FC (IppFindSitePrefix.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r13
  unsigned int v4; // r12d
  __int64 v5; // r15
  unsigned int *NextCompartment; // rdi
  int v7; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v9; // eax
  __int64 result; // rax
  unsigned int v11; // r14d
  int NextSitePrefix; // r14d
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  int SitePrefix; // eax
  unsigned int v16; // r14d
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  IppGetThreadCompartmentInfo(v5, (__int64)&v20);
  NextCompartment = (unsigned int *)IppGetNextCompartment(v5, 0LL, &v20);
  v7 = *(_DWORD *)(a1 + 32);
  if ( v7 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v9 = v7 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        do
        {
          v4 = *NextCompartment;
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v1, &v17, v2);
          IppDereferenceCompartment(NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v13 = v18;
            *(_OWORD *)v1 = v17;
            v14 = v19;
            *(_OWORD *)(v1 + 16) = v13;
            *(_QWORD *)(v1 + 32) = v14;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            goto LABEL_18;
          NextCompartment = (unsigned int *)IppGetNextCompartment(v5, v4, &v20);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
LABEL_18:
      NextCompartment = (unsigned int *)IppGetNextCompartment(v5, v4, &v20);
    }
    for ( ; NextCompartment; NextCompartment = (unsigned int *)IppGetNextCompartment(v5, v11, &v20) )
    {
      v11 = *NextCompartment;
      FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v1, v2);
      IppDereferenceCompartment(NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275;
          NextCompartment;
          NextCompartment = (unsigned int *)IppGetNextCompartment(v5, v16, &v20) )
    {
      SitePrefix = IppFindSitePrefix(NextCompartment, v1, v2);
      v16 = *NextCompartment;
      FirstCompartmentSitePrefix = SitePrefix;
      IppDereferenceCompartment(NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
