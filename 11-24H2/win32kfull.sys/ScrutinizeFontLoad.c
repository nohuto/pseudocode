/*
 * XREFs of ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ScrutinizeProcessFontLoad@@YAJPEAXW4FontSource@@PEBG@Z
 */

NTSTATUS __fastcall ScrutinizeFontLoad(int a1, const wchar_t *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  NTSTATUS result; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct UmfdTls *v17; // rax
  __int64 v18; // rcx
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  Handle = 0LL;
  if ( !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread()
    || (result = _wcsicmp(L"\\SystemRoot\\System32\\winsrv.dll", a2)) != 0 )
  {
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v5, v4, v6, v7)
      && (v16 = *(_QWORD *)(W32GetSessionState(v9, v8, v10, v11) + 96), *(_BYTE *)(v16 + 24290)) )
    {
      v17 = UmfdTls::EnsureTls(v16, v15);
      if ( !v17 )
      {
        return STATUS_NO_MEMORY;
      }
      v18 = *((_QWORD *)v17 + 3);
      if ( !v18 )
      {
        return STATUS_NO_MEMORY;
      }
      CurrentThread = *(_KTHREAD **)(v18 + 16);
      if ( !CurrentThread )
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    result = ObOpenObjectByPointer(ThreadProcess, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &Handle);
    if ( result >= 0 )
    {
      return ScrutinizeProcessFontLoad(Handle, a1, a2);
    }
  }
  return result;
}
