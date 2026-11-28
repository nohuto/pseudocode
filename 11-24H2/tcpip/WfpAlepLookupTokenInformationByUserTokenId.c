/*
 * XREFs of WfpAlepLookupTokenInformationByUserTokenId @ 0x1400CC5B8
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400CC6F0 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140588 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformationByUserTokenId(_DWORD *a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( HIDWORD(i[-4].Linkage.Blink) == *a1 && *((_DWORD *)p_Signature + 6) == a1[1] )
    {
      *a3 = p_Signature;
      return v4;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfpAlepLookupTokenInformationByUserTokenId",
      -1073741275);
  }
  v4 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
  {
    LODWORD(v10) = -1073741275;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfpAlepLookupTokenInformationByUserTokenId",
      v10);
  }
  return v4;
}
