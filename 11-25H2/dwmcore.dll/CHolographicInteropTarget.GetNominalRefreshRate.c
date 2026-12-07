/*
 * XREFs of ?GetNominalRefreshRate@CHolographicInteropTarget@@UEBA?AUDXGI_RATIONAL@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentStatistics@CHolographicManager@@QEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@PEAU_UNSIGNED_RATIO@@@Z
 *     __security_check_cookie
 *     memset_0
 */

struct DXGI_RATIONAL __fastcall CHolographicInteropTarget::GetNominalRefreshRate(
        CHolographicInteropTarget *this,
        struct _UNSIGNED_RATIO *a2)
{
  CHolographicManager *v2; // rdi
  struct DXGI_RATIONAL result; // rax
  struct _UNSIGNED_RATIO v5; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[80]; // [rsp+30h] [rbp-68h] BYREF

  v2 = (CHolographicManager *)*((_QWORD *)this + 3);
  v5.uiNumerator = 60;
  v5.uiDenominator = 1;
  if ( v2 )
  {
    memset_0(v6, 0, sizeof(v6));
    CHolographicManager::GetPresentStatistics(v2, (struct DXGI_FRAME_STATISTICS_DWM *)v6, &v5);
  }
  result = (struct DXGI_RATIONAL)a2;
  *a2 = v5;
  return result;
}
