/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2bfb38ce81ad0a18070f51880a95cb02___
 * Callees:
 *     ??$BannerPendingDeletion@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rax
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = &pszStart;
  if ( *((_QWORD *)this + 4) )
  {
    v1 = (const WCHAR *)*((_QWORD *)this + 4);
  }
  v3 = v1;
  BannerTelemetry::BannerPendingDeletion<unsigned short const *>(&v3);
  *((_BYTE *)this + 312) = 1;
}
