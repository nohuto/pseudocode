/*
 * XREFs of CreateLibraryFromLocationAsync @ 0x180534494
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805269D0 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180526F90 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052ED10 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     GetRealDisplayName @ 0x18053232C (GetRealDisplayName.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180533998 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180533BAC (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180533E54 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180533FB4 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateLibraryFromLocationAsync(
        HWND a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        struct LibraryTelemetry::AddLibraryLocation *a4)
{
  int RealDisplayName; // ebx
  CLibraryAddLocationTask *v9; // rax
  CLibraryAddLocationTask *v10; // rbx
  CLibraryAddLocationTask *v11; // rax
  char **v12; // rdi
  const WCHAR *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  LPWSTR pszPath; // [rsp+20h] [rbp-48h] BYREF

  pszPath = 0LL;
  RealDisplayName = GetRealDisplayName(a3, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = (CLibraryAddLocationTask *)operator new(0x178uLL);
    v10 = v9;
    if ( !v9
      || (memset_0(v9, 0, 0x178uLL),
          v11 = CLibraryAddLocationTask::CLibraryAddLocationTask(v10),
          (v12 = (char **)v11) == 0LL) )
    {
      RealDisplayName = -2147024882;
      goto LABEL_14;
    }
    v13 = pszPath;
    RealDisplayName = CLibraryAddLocationTask::_Initialize(v11, a1, a2, (IUnknown *)a3);
    if ( RealDisplayName >= 0 )
      RealDisplayName = _AllocString<CTCoAllocPolicy>(v15, v14, v13, v12 + 1);
    if ( RealDisplayName >= 0 )
    {
      if ( a4 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v12, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v12, 0x28u, 0LL) )
      {
        RealDisplayName = 0;
LABEL_14:
        CoTaskMemFree(pszPath);
        return (unsigned int)RealDisplayName;
      }
      RealDisplayName = ResultFromKnownLastError();
      if ( RealDisplayName >= 0 )
        goto LABEL_14;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v12);
    goto LABEL_14;
  }
  return (unsigned int)RealDisplayName;
}
