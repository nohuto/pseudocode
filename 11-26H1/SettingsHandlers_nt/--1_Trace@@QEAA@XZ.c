/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x18023BEEC
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18023EB78 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1802406E8 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180240924 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1802413D8 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x180288FB2 (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x180289066 (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x1802890D2 (_StartList--SaveSettings_--_1_--dtor$0.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$0 @ 0x18028911A (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x18022AED0 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x18023D710 (WPP_SF_SL.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  _UNKNOWN **v5; // rcx

  v4 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v4 >= 0 )
    goto LABEL_6;
  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), *v4, a3, *((_QWORD *)this + 1), *v4);
LABEL_6:
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 )
    WPP_SF_S((TRACEHANDLE)v5[2], 0xCu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, *((const WCHAR **)this + 1));
}
