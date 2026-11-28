/*
 * XREFs of ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180514048
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180512E94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180490830 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805129DC (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenSearchLocationCreator::_WriteFragmentToString(
        COpenSearchLocationCreator *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  int XP_Map_PropertyMapList; // edi
  void *v6; // rcx
  CHAR *v7; // rsi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rbx
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-40h]
  int cchWideChar; // [rsp+28h] [rbp-38h]
  void *pv; // [rsp+30h] [rbp-30h] BYREF
  ULARGE_INTEGER pui; // [rsp+38h] [rbp-28h] BYREF
  void *ppvObject; // [rsp+40h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+48h] [rbp-18h] BYREF

  ppvObject = 0LL;
  XP_Map_PropertyMapList = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( XP_Map_PropertyMapList >= 0 )
  {
    ppstm = 0LL;
    XP_Map_PropertyMapList = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( XP_Map_PropertyMapList >= 0 )
    {
      XP_Map_PropertyMapList = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObject + 24LL))(
                                 ppvObject,
                                 ppstm);
      if ( XP_Map_PropertyMapList >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        XP_Map_PropertyMapList = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                                   ppvObject,
                                   4LL,
                                   1LL);
        if ( XP_Map_PropertyMapList >= 0 )
        {
          pui.QuadPart = 0LL;
          XP_Map_PropertyMapList = GetXP_Map_PropertyMapList((const struct XMLPROP_ITEM **)&pui);
          if ( XP_Map_PropertyMapList >= 0 )
          {
            XP_Map_PropertyMapList = ProcessPropsToXml(
                                       (struct IXmlWriter *)ppvObject,
                                       (const struct XMLPROP_ITEM *)pui.QuadPart,
                                       a2);
            if ( XP_Map_PropertyMapList >= 0 )
            {
              XP_Map_PropertyMapList = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
              if ( XP_Map_PropertyMapList >= 0 )
              {
                XP_Map_PropertyMapList = IStream_Reset(ppstm);
                if ( XP_Map_PropertyMapList >= 0 )
                {
                  pui.QuadPart = 0LL;
                  XP_Map_PropertyMapList = IStream_Size(ppstm, &pui);
                  if ( XP_Map_PropertyMapList >= 0 )
                  {
                    if ( pui.QuadPart <= 0x20000 )
                    {
                      pv = 0LL;
                      XP_Map_PropertyMapList = CTCoAllocPolicy::Alloc(v6, 1, pui.QuadPart, &pv);
                      if ( XP_Map_PropertyMapList >= 0 )
                      {
                        v7 = (CHAR *)pv;
                        XP_Map_PropertyMapList = IStream_Read(ppstm, pv, pui.LowPart);
                        if ( XP_Map_PropertyMapList >= 0 )
                        {
                          v8 = MultiByteToWideChar(0, 0, v7, pui.LowPart, 0LL, 0);
                          pv = 0LL;
                          XP_Map_PropertyMapList = _AllocStringWorker<CTCoAllocPolicy>(
                                                     v10,
                                                     v9,
                                                     0LL,
                                                     v8,
                                                     (__int64)lpWideCharStr,
                                                     (char **)&pv);
                          if ( XP_Map_PropertyMapList >= 0 )
                          {
                            cchWideChar = v8;
                            v11 = (unsigned __int16 *)pv;
                            MultiByteToWideChar(0, 0, v7, pui.LowPart, (LPWSTR)pv, cchWideChar);
                            *a3 = v11;
                          }
                        }
                        CoTaskMemFree(v7);
                      }
                    }
                    else
                    {
                      XP_Map_PropertyMapList = -2147024882;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvObject);
  return (unsigned int)XP_Map_PropertyMapList;
}
