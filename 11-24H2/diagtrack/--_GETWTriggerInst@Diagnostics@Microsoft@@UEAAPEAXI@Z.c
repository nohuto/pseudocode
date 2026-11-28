/*
 * XREFs of ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180049950
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx

  v2 = (_QWORD *)((char *)this + 1024);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 1024) )
    std::wstring::_Deallocate_for_capacity(v5, *v2, v2[3]);
  v2[2] = 0LL;
  v2[3] = 7LL;
  *(_WORD *)v2 = 0;
  v6 = (_QWORD *)((char *)this + 944);
  *((_QWORD *)this + 116) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 944) )
    std::wstring::_Deallocate_for_capacity(v7, *v6, *((_QWORD *)this + 121));
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 7LL;
  *(_WORD *)v6 = 0;
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x440);
  return this;
}
