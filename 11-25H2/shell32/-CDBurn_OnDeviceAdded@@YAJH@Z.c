/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800472D0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18024C3E4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18004797C (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801A1AD8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ @ 0x1801BD840 (-Release@-$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18022D484 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x180255048 (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802551F8 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x180255874 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180256CB4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x180258C34 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x180259058 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x18025B988 (WPP_SF_SDD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDBurn_OnDeviceAdded(unsigned int a1)
{
  unsigned int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // ebx
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r9
  int v8; // edi
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // ecx
  unsigned int v12; // r10d
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r10d
  int v16; // edx
  unsigned __int16 *v17; // rcx
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h]
  struct IDiscRecorder2 *v21; // [rsp+48h] [rbp-C0h] BYREF
  struct IEnumVARIANT *v22; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v24[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v25[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v20) = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      v1,
      IsIMAPISupported);
  if ( !IsIMAPISupported )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v22 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v22);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v22->lpVtbl[1].Release)(v22);
      v21 = 0LL;
      if ( !CCDBurn::_GetNextDiscRecorder(v22, &v21) )
      {
        do
        {
          if ( CCDBurn::_GetDiscRecorderVolumeName(v21, v24, v6) >= 0 )
          {
            v19 = 0;
            v18 = 0;
            if ( (int)CCDBurn::_GetDiscRecorderInfo(v21, &v19, &v18) >= 0 )
            {
              v8 = v18;
              v9 = v19;
              CCDBurn::_SetCachedDriveInfo(v24, v19, v18, v7);
              CCDBurn::_SetCachedStagingInfo(v24, 1);
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, v10, (unsigned int)v24, v9, v8);
              }
              if ( v8 )
              {
                v11 = 1;
                v12 = 0;
                v13 = 4LL;
                do
                {
                  v14 = v12 + v11;
                  if ( (v11 & v9) == 0 )
                    v14 = v12;
                  v12 = v14;
                  v11 *= 2;
                  --v13;
                }
                while ( v13 );
                if ( v14 > v4 )
                {
                  DiscMaster = StringCchCopyW(v25, 260LL, (char *)v24);
                  v4 = v15;
                }
              }
            }
          }
          ATL::CComPtr<IDiscRecorder2>::Release(&v21);
        }
        while ( !CCDBurn::_GetNextDiscRecorder(v22, &v21) );
        v1 = v20;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v16 = 0;
      v17 = (unsigned __int16 *)v25;
    }
    else
    {
      v16 = 1;
      v17 = (unsigned __int16 *)&pszStart;
    }
    CCDBurn::_SetDefaultBurnVolumeName(v17, v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
