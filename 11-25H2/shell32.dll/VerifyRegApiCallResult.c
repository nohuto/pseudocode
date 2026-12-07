/*
 * XREFs of ?VerifyRegApiCallResult@@YAXJW4LoadSchemaFailureType@BannerTelemetry@@@Z
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 * Callees:
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z
 *     __security_check_cookie
 */

char __fastcall VerifyRegApiCallResult(signed int a1, int a2)
{
  char result; // al
  int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = a2;
    if ( a1 != 259 )
    {
      if ( a1 > 0 )
      {
        a1 = (unsigned __int16)a1 | 0x80070000;
      }
      v3 = a1;
      return BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v4, &v3);
    }
  }
  return result;
}
