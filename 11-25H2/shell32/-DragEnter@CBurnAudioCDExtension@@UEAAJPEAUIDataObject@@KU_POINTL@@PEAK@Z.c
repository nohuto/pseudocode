/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024CC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802523F8 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x180257BFC (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CBurnAudioCDExtension *v5; // rbx
  int v6; // eax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-30h] BYREF
  WCHAR pszPath[8]; // [rsp+60h] [rbp-20h] BYREF

  v5 = (CBurnAudioCDExtension *)((char *)this - 24);
  v6 = dword_18075D7FC;
  *a5 = 0;
  if ( v6 != -1 )
  {
LABEL_5:
    ppv = 0LL;
    if ( !v6 )
      return 0LL;
    goto LABEL_6;
  }
  v13 = 0LL;
  if ( (int)CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), 0LL, &v13) < 0 )
  {
    v6 = 0;
    dword_18075D7FC = 0;
    goto LABEL_5;
  }
  ppv = 0LL;
  dword_18075D7FC = 1;
LABEL_6:
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 3u, &GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, &ppv) >= 0 )
  {
    if ( (unsigned int)CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(v5, a2) )
    {
      *(_QWORD *)&v13.Data1 = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, struct _GUID *))ppv)(
             ppv,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v13) >= 0 )
      {
        v11 = 0LL;
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
               &v11) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v11 + 24LL))(v11, pszPath, 8LL) >= 0 )
          {
            ppidl = 0LL;
            if ( SHILCreateFromPath(pszPath, &ppidl, 0LL) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, _QWORD))(**(_QWORD **)&v13.Data1 + 24LL))(
                     *(_QWORD *)&v13.Data1,
                     ppidl,
                     0LL,
                     0LL) >= 0 )
              {
                v12 = 0;
                if ( (*(unsigned int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv)
                  || (*(int (__fastcall **)(LPVOID, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, &v12) >= 0 && !v12 )
                {
                  *a5 = 1;
                }
              }
              ILFree(ppidl);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v13.Data1 + 16LL))(*(_QWORD *)&v13.Data1);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
