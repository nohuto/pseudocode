/*
 * XREFs of ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x18035EB24
 * Callers:
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x18035E7B8 (_lambda_e8dedaa76206b68c5c54fef088374459_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18035F110 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     <none>
 */

bool __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const WCHAR *a2)
{
  const WCHAR *v2; // r10
  const WCHAR *v3; // r8
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = &pszDefault;
  v3 = a2;
  v4 = -(a2 != 0LL);
  v5 = a2 == 0LL;
  v6 = *((_QWORD *)this + 5);
  if ( v5 )
    v3 = &pszDefault;
  if ( v6 == -1 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 )
    {
      do
        ++v6;
      while ( *(_WORD *)(v7 + 2 * v6) );
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  if ( *((_QWORD *)this + 4) )
    v2 = (const WCHAR *)*((_QWORD *)this + 4);
  return CompareStringOrdinal(v2, v6, v3, v4, 0) == 2;
}
