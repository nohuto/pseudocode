/*
 * XREFs of ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x18039026C
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x18038FE9C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180390158 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18024C378 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x18038FFC8 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CInsertDiscDialog::_IsValidMediaPresent(CInsertDiscDialog *this)
{
  BOOL v2; // ebx
  int v3; // eax
  int v5[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v7[624]; // [rsp+38h] [rbp-D0h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 6) )
    goto LABEL_12;
  v6 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, &v6) >= 0 )
  {
    memset_0(v7, 0, 0x268uLL);
    v3 = (*(__int64 (__fastcall **)(__int64, char *, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, (char *)this + 4, v7);
    v2 = v3 != -2147024875 && v3 != -2147024809 || !(unsigned int)PathIsRemovable((const unsigned __int16 *)this + 2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_23f6f9ce31a83e34616fa4acb5336746_Traceguids, v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  if ( !v2 )
  {
LABEL_12:
    v5[0] = 0;
    LODWORD(v6) = 0;
    CDBurn_MediaSupportedForBurn(*(_DWORD *)this, v5, (int *)&v6);
    v2 = v5[0] || (_DWORD)v6;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_23f6f9ce31a83e34616fa4acb5336746_Traceguids, v2);
  }
  return v2;
}
