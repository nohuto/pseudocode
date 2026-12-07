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

void __fastcall MultiUserGreCleanupDrivers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char *Buffer; // [rsp+30h] [rbp+8h]
  PDEV *v17; // [rsp+38h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  while ( 1 )
  {
    v12 = *(_QWORD *)(v6 + 3848);
    if ( !v12 )
    {
      break;
    }
    v17 = *(PDEV **)(v6 + 3848);
    PDEV::InitializeClientReferenceCount(v17, v4, v7, v8);
    *(_DWORD *)(v12 + 12) = 1;
    PDEVOBJ::vUnreferencePdev((HDEV *)&v17, v9, v10, v11);
  }
  MultiUserDrvReleaseRemoteAdapters(v5, v4, v7, v8);
  DxDdCleanupDxGraphics();
  while ( 1 )
  {
    Buffer = *(char **)(v6 + 1728);
    if ( !Buffer )
    {
      break;
    }
    *((_DWORD *)Buffer + 9) = 1;
    ldevUnloadImage(Buffer, v13, v14, v15);
  }
}
