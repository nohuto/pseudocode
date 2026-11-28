/*
 * XREFs of ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561A70
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180123510 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180222830 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562100 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180577B30 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     SHFusionCreateWindow @ 0x1801A23F4 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180562208 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805622E0 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::InitAcc(CAccessible *this)
{
  int v1; // eax
  HRESULT v3; // ebx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // r15
  int v9; // r8d
  HMENU v10; // rcx
  HWND Window; // rax
  int v12; // eax
  __int64 (__fastcall *v13)(void *, __int128 *, __int64 *); // rax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, __int128 *, __int64 *); // rax
  struct tagVARIANT v16; // [rsp+68h] [rbp-29h] BYREF
  __int128 v17; // [rsp+88h] [rbp-9h] BYREF
  IRecordInfo *pRecInfo; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A8h] [rbp+17h] BYREF
  __int64 *v20; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+B8h] [rbp+27h] BYREF
  void *ppvObject; // [rsp+C0h] [rbp+2Fh] BYREF

  v1 = *((_DWORD *)this + 32);
  v3 = -2147467259;
  if ( (v1 & 1) != 0 )
    return 0LL;
  v5 = v1 | 1;
  *((_DWORD *)this + 32) = v5;
  v6 = ((v5 >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 || v7 == 2 )
    {
      v8 = (_QWORD *)((char *)this + 88);
      v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 12))(
             *((_QWORD *)this + 12),
             &GUID_b56bf3b3_683a_4f17_823d_558e4b2057cd,
             (char *)this + 88);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 24LL))(*v8, (char *)this + 80);
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 32LL))(*v8, (char *)this + 72);
        if ( *((_QWORD *)this + 10) && *((_QWORD *)this + 9) )
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
            v9 = *((_DWORD *)this + 28);
            memset(&v16, 0, sizeof(v16));
            CAccessible::_GetVariantFromChildIndex(this, 0LL, v9, &v16);
            if ( (int)CAccessible::_GetChildFromVariant(
                        this,
                        &v16,
                        (struct CMenuToolbarBase **)this + 13,
                        (int *)this + 29) >= 0 )
              *((_DWORD *)this + 31) = GetButtonCmd(*(HWND *)(*((_QWORD *)this + 13) + 16LL), *((_DWORD *)this + 29));
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  else
  {
    v10 = (HMENU)*((_QWORD *)this + 7);
    if ( v10 )
    {
      Window = SHFusionCreateWindow(L"static", L"MenuWindow", 0x80000000, 0, 0, 0, 0, 0LL, v10, g_hinst, 0LL);
      *((_QWORD *)this + 6) = Window;
      if ( Window )
      {
        ppvObject = 0LL;
        v3 = CreateStdAccessibleObject(Window, -3, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
        if ( v3 >= 0 )
        {
          v21 = 0LL;
          memset(&v16, 0, sizeof(v16));
          v16.vt = 3;
          v12 = *((unsigned __int16 *)this + 32);
          pRecInfo = 0LL;
          v16.lVal = v12 + 1;
          v13 = *(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppvObject + 72LL);
          v17 = *(_OWORD *)&v16.vt;
          v3 = v13(ppvObject, &v17, &v21);
          if ( !v3 )
          {
            v20 = 0LL;
            v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v21)(
                   v21,
                   &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                   &v20);
            if ( !v3 )
            {
              v19 = 0LL;
              v16.lVal = 1;
              v14 = *v20;
              v17 = *(_OWORD *)&v16.vt;
              v15 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v14 + 72);
              pRecInfo = v16.pRecInfo;
              v3 = v15(v20, &v17, &v19);
              if ( !v3 )
              {
                v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v19)(
                       v19,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (char *)this + 40);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
        }
      }
    }
  }
  return (unsigned int)v3;
}
