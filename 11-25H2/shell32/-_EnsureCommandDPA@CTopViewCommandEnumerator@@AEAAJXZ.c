/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x180319EA0
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180318CA0 (-Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1802CAC18 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18031816C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x180318DD0 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x180319E08 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r15
  __int64 v4; // rcx
  unsigned int v5; // r14d
  __int64 v6; // rcx
  __int128 v7; // xmm6
  struct _GUID v8; // xmm7
  BOOL v9; // ebx
  bool v10; // r12
  CObjectWithSite *v11; // rax
  CObjectWithSite *v12; // rsi
  int v13; // eax
  int v14; // edx
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-38h] BYREF

  appended = 0;
  v2 = (HDPA *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 9) )
    {
      v4 = *((_QWORD *)this + 7);
      v17 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 128LL))(v4, &v17);
      if ( appended >= 0 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= v17 )
            break;
          v6 = *((_QWORD *)this + 7);
          v16 = 0LL;
          appended = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 136LL))(
                       v6,
                       v5,
                       &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                       &v16);
          if ( appended >= 0 )
          {
            v18 = 0LL;
            appended = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v16 + 88LL))(v16, &v18);
            if ( appended >= 0 )
            {
              v7 = *((_OWORD *)this + 1);
              v8 = v18;
              v9 = IsEnabledTopView(&v18, *((_DWORD *)this + 12)) == 0;
              v10 = _(&v18, (_QWORD *)this + 4);
              v11 = (CObjectWithSite *)operator new(0x48uLL);
              v12 = v11;
              if ( !v11 )
                goto LABEL_17;
              CObjectWithSite::CObjectWithSite(v11);
              *((_DWORD *)v12 + 6) = 1;
              *((_QWORD *)v12 + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
              *(_QWORD *)v12 = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
              v13 = v9 | 0x10;
              *((_DWORD *)v12 + 16) = v14;
              *(_OWORD *)((char *)v12 + 28) = v7;
              if ( !v10 )
                v13 = v9;
              *((_DWORD *)v12 + 15) = v13;
              *(struct _GUID *)((char *)v12 + 44) = v8;
              if ( v12 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             (void *)(((unsigned __int64)v12 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64)));
                if ( appended >= 0 )
                  _InterlockedIncrement((volatile signed __int32 *)v12 + 6);
                CTopViewSubCommand::Release(v12);
                if ( appended >= 0 && _(&v18, &TOPVIEWID_ByFolder) )
                  appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
              }
              else
              {
LABEL_17:
                appended = -2147024882;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          ++v5;
        }
        while ( appended >= 0 );
        if ( (*((_BYTE *)this + 64) & 1) != 0 )
        {
          appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
          if ( appended >= 0 )
            return (unsigned int)CTopViewCommandEnumerator::_AddCanonicalCommand(
                                   (HDPA *)this,
                                   L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)appended;
}
