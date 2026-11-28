/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801423F8
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18013772C (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013807C (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138D80 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801426E4 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(__int64 a1, WCHAR **a2)
{
  _WORD *v2; // r9
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_WORD **)(a1 + 32);
  if ( v2 && *v2 && (v4 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL), (_DWORD)v4) )
  {
    if ( (_DWORD)v4 == 13643 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             a2,
             (HINSTANCE)&_ImageBase,
             13643LL);
      if ( v5 < 0 )
      {
        v6 = 5078LL;
        goto LABEL_7;
      }
    }
    else
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             a2,
             (HINSTANCE)&_ImageBase,
             v4);
      if ( v5 < 0 )
      {
        v6 = 5074LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    v8 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL);
    if ( (_DWORD)v8 == 13644 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             a2,
             (HINSTANCE)&_ImageBase,
             v8,
             *(unsigned int *)(a1 + 116));
      if ( v5 < 0 )
      {
        v6 = 5089LL;
        goto LABEL_7;
      }
    }
    else
    {
      v11 = 0LL;
      v10 = 0;
      v5 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v8,
              v8,
              (const unsigned __int16 **)&v11,
              &v10)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)a2,
                   (__int64)v11,
                   v10),
            v5 < 0) )
      {
        v6 = 5085LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
