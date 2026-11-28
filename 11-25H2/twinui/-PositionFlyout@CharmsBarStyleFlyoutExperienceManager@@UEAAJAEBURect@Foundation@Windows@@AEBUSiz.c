/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802107E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ScopeExit__lambda_4ed57d353c44556a413145ed4e0c1db8___ @ 0x18020E3AC (wil--ScopeExit__lambda_4ed57d353c44556a413145ed4e0c1db8___.c)
 *     _lambda_4ed57d353c44556a413145ed4e0c1db8_::_lambda_4ed57d353c44556a413145ed4e0c1db8_ @ 0x18020E474 (_lambda_4ed57d353c44556a413145ed4e0c1db8_--_lambda_4ed57d353c44556a413145ed4e0c1db8_.c)
 *     wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___ @ 0x18020E6C4 (wil--details--ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___--_ScopeExitFn__lambda_4ed5.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180210760 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1802181E4 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  SingleViewLightDismissHelper *v6; // rcx
  __int128 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
  {
    v6 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 296);
    if ( *(_QWORD *)v6 )
    {
      if ( *((_DWORD *)v6 + 2) )
      {
        v14 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v6);
      }
    }
  }
  v7 = (__int128 *)lambda_4ed57d353c44556a413145ed4e0c1db8_::_lambda_4ed57d353c44556a413145ed4e0c1db8_(
                     (__int64)v11,
                     (__int64)this,
                     &v14);
  wil::ScopeExit__lambda_4ed57d353c44556a413145ed4e0c1db8___((__int64)v12, v7);
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x451,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
  wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___((__int64)v12);
  return v9;
}
