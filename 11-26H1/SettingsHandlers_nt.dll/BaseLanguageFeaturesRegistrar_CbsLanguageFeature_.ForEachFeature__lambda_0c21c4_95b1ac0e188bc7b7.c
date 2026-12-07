/*
 * XREFs of BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator()
 */

void __fastcall BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 i; // rdi
  __int64 **v6; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx

  v3 = **(__int64 ***)(a1 + 24);
  while ( !*((_BYTE *)v3 + 25) )
  {
    v4 = v3[6];
    for ( i = v3[5]; i != v4; i += 192LL )
    {
      lambda_0c21c4d63fed7423a3052121ba639055_::operator()(a2, i);
    }
    v6 = (__int64 **)v3[2];
    if ( *((_BYTE *)v6 + 25) )
    {
      for ( j = (__int64 *)v3[1]; !*((_BYTE *)j + 25) && v3 == (__int64 *)j[2]; j = (__int64 *)j[1] )
      {
        v3 = j;
      }
      v3 = j;
    }
    else
    {
      v3 = (__int64 *)v3[2];
      for ( k = *v6; !*((_BYTE *)k + 25); k = (__int64 *)*k )
      {
        v3 = k;
      }
    }
  }
}
