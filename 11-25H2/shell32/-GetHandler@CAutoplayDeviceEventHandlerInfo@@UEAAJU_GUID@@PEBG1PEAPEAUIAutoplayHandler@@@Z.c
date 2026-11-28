/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180400A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803FFF20 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v9; // edi
  struct IAutoplayHandlerList *v10; // rbx
  unsigned int v11; // esi
  struct IAutoplayHandler *v12; // rax
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-20h] BYREF
  struct IAutoplayHandlerList *v17; // [rsp+60h] [rbp-10h] BYREF

  lpString1 = a3;
  *a5 = 0LL;
  v9 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v17 = 0LL;
    v16 = *a2;
    v9 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
           this,
           &v16,
           (const unsigned __int16 **)((unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL)),
           a3 != 0LL,
           0LL,
           0,
           &v17);
    if ( v9 >= 0 )
    {
      v15 = 0;
      v10 = v17;
      v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v15);
      v11 = 0;
      if ( v9 >= 0 )
      {
        while ( !*a5 )
        {
          if ( (int)v11 < v15 )
          {
            *(_QWORD *)&v16.Data1 = 0LL;
            v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   v11,
                   &v16);
            if ( v9 >= 0 )
            {
              lpString1 = 0LL;
              v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(**(_QWORD **)&v16.Data1 + 32LL))(
                     *(_QWORD *)&v16.Data1,
                     &lpString1);
              if ( v9 >= 0 )
              {
                if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
                {
                  v12 = *(struct IAutoplayHandler **)&v16.Data1;
                  *(_QWORD *)&v16.Data1 = 0LL;
                  *a5 = v12;
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
            ++v11;
            if ( v9 >= 0 )
              continue;
          }
          if ( v9 < 0 )
            goto LABEL_15;
          break;
        }
        if ( !*a5 )
          v9 = -2147023728;
      }
    }
LABEL_15:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  return (unsigned int)v9;
}
