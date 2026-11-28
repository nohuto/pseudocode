/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180148920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18010DA84 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18010DA84.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801466B0 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  _DWORD *v4; // rax
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // eax
  bool v9; // zf
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    v4 = (_DWORD *)((char *)this + 72);
    if ( !*((_BYTE *)this + 84) && !*v4 )
      return 2147943568LL;
    if ( *((_DWORD *)this + 19) && *v4 != 4 )
    {
      v6 = 58LL;
LABEL_8:
      v7 = -2147024809;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    if ( *((_DWORD *)this + 20) && !*v4 )
    {
      v6 = 62LL;
      goto LABEL_8;
    }
    v8 = *((_DWORD *)this + 18);
    if ( v8 )
    {
      v9 = *((_BYTE *)this + 84) == 0;
      v10 = 0LL;
      if ( !v9 )
      {
        if ( (unsigned int)(v8 - 3) > 1 )
        {
          v6 = 70LL;
          goto LABEL_8;
        }
        v10 = *(_OWORD *)((char *)this + 88);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             (_QWORD *)this + 8,
             &v10,
             (int *)this + 18,
             (int *)this + 19,
             (int *)this + 20);
      if ( v7 < 0 )
      {
        v6 = 73LL;
        goto LABEL_9;
      }
    }
    else
    {
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
             (__int64 *)this + 8,
             (ApplicationViewOperation *)((char *)this + 88));
      if ( v7 < 0 )
      {
        v6 = 78LL;
        goto LABEL_9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 8);
  *a2 = (struct IApplicationViewPosition *)*((_QWORD *)this + 8);
  return 0LL;
}
