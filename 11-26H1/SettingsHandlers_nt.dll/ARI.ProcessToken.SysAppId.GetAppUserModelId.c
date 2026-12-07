/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v6; // edi
  __int64 result; // rax
  int v9; // esi
  unsigned int v10; // ecx
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13[9]; // [rsp+24h] [rbp-24h] BYREF

  v12 = 0;
  v6 = (unsigned int)a2;
  result = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(this, 0LL, &v12, 0LL);
  if ( (_DWORD)result == 122 )
  {
    v13[0] = 0;
    result = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
               this,
               (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v6,
               v13,
               a4);
    v9 = v12;
    v10 = v13[0];
    if ( (_DWORD)result == 122 )
    {
      goto LABEL_6;
    }
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( v6 < v13[0] + v12 )
    {
LABEL_6:
      result = 122LL;
      *a3 = v12 + v13[0];
    }
    else
    {
      v11 = v13[0] - 1;
      *((_WORD *)a4 + v11) = 33;
      ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
        this,
        (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v6 - v10),
        v13,
        (unsigned int *)((char *)a4 + 2 * v10));
      *a3 = v11 + v9 + 1;
      return 0LL;
    }
  }
  return result;
}
