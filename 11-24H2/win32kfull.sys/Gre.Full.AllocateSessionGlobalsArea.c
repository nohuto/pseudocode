/*
 * XREFs of ?AllocateSessionGlobalsArea@Full@Gre@@YA_NXZ
 * Callers:
 *     AllocateEditionSessionGlobalsArea
 * Callees:
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?InitializeGlobals@Font@Gre@@YAXAEAUGLOBALS@12@@Z
 *     ?UMPDInitializeSecurityLevel@@YA?AW4UMPDSecurityLevel@@XZ
 */

char __fastcall Gre::Full::AllocateSessionGlobalsArea(Gre::Full *this, int a2)
{
  __int64 SessionState; // rbx
  __int64 v3; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rax
  struct Gre::Font::GLOBALS *v10; // rdx
  struct NSInstrumentation::CPointerHashTable *v11; // rax
  ULONG *v12; // rax

  SessionState = W32GetSessionState((_DWORD)this, a2);
  v3 = Win32AllocPoolZInit(24328LL, 860309319LL);
  *(_QWORD *)(SessionState + 96) = v3;
  if ( !v3 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
  *(_QWORD *)(v6 + 4656) = -1LL;
  *(_DWORD *)(v6 + 92) = 1;
  *(_DWORD *)(v6 + 124) = 1;
  *(_DWORD *)(v6 + 136) = 1;
  *(_DWORD *)(v6 + 140) = 1;
  v9 = W32GetSessionState(v8, v7);
  Gre::Font::InitializeGlobals((Gre::Font *)(*(_QWORD *)(v9 + 96) + 4872LL), v10);
  *(_DWORD *)(v6 + 4712) = -1;
  *(_QWORD *)(v6 + 4720) = -1LL;
  *(_DWORD *)(v6 + 4740) = 1;
  *(_DWORD *)(v6 + 4752) = UMPDInitializeSecurityLevel();
  *(_DWORD *)(v6 + 4780) = 15;
  v11 = NSInstrumentation::CPointerHashTable::Create();
  *(_QWORD *)(v6 + 4840) = v11;
  if ( !v11 )
  {
    return 0;
  }
  v12 = (ULONG *)Win32AllocPoolZInit(4096LL, 860309319LL);
  *(_QWORD *)(v6 + 4864) = v12;
  if ( !v12 )
  {
    return 0;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v6 + 4848), v12, 0x8000u);
  return 1;
}
