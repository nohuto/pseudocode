/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x18039E454
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1803A0E88 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A2810 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1803A2A44 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1803A33B8 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x1803C3B0A (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x1803C3BE2 (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x1803C3C18 (_StartList--SaveSettings_--_1_--dtor$0.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$0 @ 0x1803C3C60 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x180172A54 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x18039F5D0 (WPP_SF_SL_ea_18039F5D0.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  PVOID *v5; // rcx

  v4 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v4 >= 0 )
    goto LABEL_6;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), *v4, a3, *((_QWORD *)this + 1), *v4);
LABEL_6:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 )
    WPP_SF_S(
      (__int64)v5[2],
      0xCu,
      (__int64)&WPP_4fe2a7da30c630366b37eac893510770_Traceguids,
      *((const wchar_t **)this + 1));
}
