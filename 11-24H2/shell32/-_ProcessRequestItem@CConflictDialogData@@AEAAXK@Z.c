/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804A3300
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1804A0D40 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     SafeFreeConflictItemMetadata @ 0x18033C298 (SafeFreeConflictItemMetadata.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  __int64 v2; // rdi
  _UNKNOWN **v4; // rcx
  int v5; // esi
  __int64 v6; // r11
  int v7; // edx
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v10[40]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v11[40]; // [rsp+78h] [rbp+Fh] BYREF

  v2 = a2;
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v9 = 0LL;
      v8 = 0LL;
      memset_0(v10, 0, 0x50uLL);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64 *, __int64 *))(**((_QWORD **)this + 9) + 72LL))(
             *((_QWORD *)this + 9),
             (unsigned int)v2,
             v10,
             &v9,
             &v8);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v9,
               v8,
               v10);
      }
      SafeFreeConflictItemMetadata((__int64)v10);
      SafeFreeConflictItemMetadata((__int64)v11);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v2);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
    }
    else if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 8) != 0 )
    {
      WPP_SF_d((__int64)v4[2], 0x58u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v2);
    }
  }
}
