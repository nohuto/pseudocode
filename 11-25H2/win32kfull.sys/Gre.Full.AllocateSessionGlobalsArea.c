/*
 * XREFs of ?AllocateSessionGlobalsArea@Full@Gre@@YA_NXZ
 * Callers:
 *     AllocateEditionSessionGlobalsArea
 * Callees:
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?InitializeGlobals@Font@Gre@@YAXAEAUGLOBALS@12@@Z
 *     ?UMPDInitializeSecurityLevel@@YA?AW4UMPDSecurityLevel@@XZ
 */

char __fastcall Gre::Full::AllocateSessionGlobalsArea(Gre::Full *this)
{
  __int64 SessionState; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct Gre::Font::GLOBALS *v7; // rdx
  struct NSInstrumentation::CPointerHashTable *v8; // rax
  ULONG *v9; // rax

  SessionState = W32GetSessionState(this);
  v2 = Win32AllocPoolZInit(24328LL, 860309319LL);
  *(_QWORD *)(SessionState + 96) = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(_QWORD *)(W32GetSessionState(v3) + 96);
  *(_QWORD *)(v4 + 4656) = -1LL;
  *(_DWORD *)(v4 + 92) = 1;
  *(_DWORD *)(v4 + 124) = 1;
  *(_DWORD *)(v4 + 136) = 1;
  *(_DWORD *)(v4 + 140) = 1;
  v6 = W32GetSessionState(v5);
  Gre::Font::InitializeGlobals((Gre::Font *)(*(_QWORD *)(v6 + 96) + 4872LL), v7);
  *(_DWORD *)(v4 + 4712) = -1;
  *(_QWORD *)(v4 + 4720) = -1LL;
  *(_DWORD *)(v4 + 4740) = 1;
  *(_DWORD *)(v4 + 4752) = UMPDInitializeSecurityLevel();
  *(_DWORD *)(v4 + 4780) = 15;
  v8 = NSInstrumentation::CPointerHashTable::Create();
  *(_QWORD *)(v4 + 4840) = v8;
  if ( !v8 )
  {
    return 0;
  }
  v9 = (ULONG *)Win32AllocPoolZInit(4096LL, 860309319LL);
  *(_QWORD *)(v4 + 4864) = v9;
  if ( !v9 )
  {
    return 0;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v4 + 4848), v9, 0x8000u);
  return 1;
}
