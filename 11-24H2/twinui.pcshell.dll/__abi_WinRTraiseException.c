/*
 * XREFs of ?__abi_WinRTraiseException@@YAXJ@Z
 * Callers:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callees:
 *     <none>
 */

void __fastcall __abi_WinRTraiseException(int a1)
{
  if ( a1 > -2147467259 )
  {
LABEL_18:
    switch ( a1 )
    {
      case -2147417848:
LABEL_30:
        __abi_WinRTraiseDisconnectedException();
        __debugbreak();
        JUMPOUT(0x1801CF5D6LL);
      case -2147417842:
LABEL_29:
        __abi_WinRTraiseWrongThreadException();
        __debugbreak();
        goto LABEL_30;
      case -2147221164:
LABEL_28:
        __abi_WinRTraiseClassNotRegisteredException();
        __debugbreak();
        goto LABEL_29;
      case -2147024891:
LABEL_27:
        __abi_WinRTraiseAccessDeniedException();
        __debugbreak();
        goto LABEL_28;
      case -2147024882:
LABEL_26:
        __abi_WinRTraiseOutOfMemoryException();
        __debugbreak();
        goto LABEL_27;
      case -2147024809:
LABEL_25:
        __abi_WinRTraiseInvalidArgumentException();
        __debugbreak();
        goto LABEL_26;
    }
LABEL_24:
    __abi_WinRTraiseCOMException(a1);
    __debugbreak();
    goto LABEL_25;
  }
  if ( a1 == -2147467259 )
  {
LABEL_17:
    __abi_WinRTraiseFailureException();
    __debugbreak();
    goto LABEL_18;
  }
  if ( a1 != -2147467263 )
  {
    switch ( a1 )
    {
      case -2147483637:
LABEL_16:
        __abi_WinRTraiseOutOfBoundsException();
        __debugbreak();
        goto LABEL_17;
      case -2147483636:
LABEL_15:
        __abi_WinRTraiseChangedStateException();
        __debugbreak();
        goto LABEL_16;
      case -2147483629:
LABEL_14:
        __abi_WinRTraiseObjectDisposedException();
        __debugbreak();
        goto LABEL_15;
    }
    if ( a1 != -2147467262 )
    {
      if ( a1 != -2147467261 )
      {
        if ( a1 != -2147467260 )
        {
          goto LABEL_24;
        }
        __abi_WinRTraiseOperationCanceledException();
        __debugbreak();
      }
      __abi_WinRTraiseNullReferenceException();
      __debugbreak();
    }
    __abi_WinRTraiseInvalidCastException();
    __debugbreak();
  }
  __abi_WinRTraiseNotImplementedException();
  __debugbreak();
  goto LABEL_14;
}
