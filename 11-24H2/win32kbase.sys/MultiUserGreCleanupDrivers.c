/*
 * XREFs of ?MultiUserGreCleanupDrivers@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?MultiUserDrvReleaseRemoteAdapters@@YAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     ldevUnloadImage
 */

void __fastcall MultiUserGreCleanupDrivers(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rbx
  char *Buffer; // [rsp+30h] [rbp+8h]
  PDEV *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  while ( 1 )
  {
    v3 = *(_QWORD *)(v2 + 3848);
    if ( !v3 )
    {
      break;
    }
    v5 = *(PDEV **)(v2 + 3848);
    PDEV::InitializeClientReferenceCount(v5);
    *(_DWORD *)(v3 + 12) = 1;
    PDEVOBJ::vUnreferencePdev((HDEV *)&v5);
  }
  MultiUserDrvReleaseRemoteAdapters(v1);
  DxDdCleanupDxGraphics();
  while ( 1 )
  {
    Buffer = *(char **)(v2 + 1728);
    if ( !Buffer )
    {
      break;
    }
    *((_DWORD *)Buffer + 9) = 1;
    ldevUnloadImage(Buffer);
  }
}
