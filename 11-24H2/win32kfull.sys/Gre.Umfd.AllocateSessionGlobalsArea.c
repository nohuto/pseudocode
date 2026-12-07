/*
 * XREFs of ?AllocateSessionGlobalsArea@Umfd@Gre@@YA_NXZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     memset_0
 */

bool __fastcall Gre::Umfd::AllocateSessionGlobalsArea(Gre::Umfd *this, int a2)
{
  __int64 SessionState; // rdi
  PVOID v3; // rax
  PVOID v4; // rbx

  SessionState = W32GetSessionState((_DWORD)this, a2);
  v3 = EngAllocMem(0, 0x58u, 0x35474747u);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x58uLL);
    LOBYTE(v3) = 1;
    *(_QWORD *)(SessionState + 104) = v4;
  }
  return (char)v3;
}
