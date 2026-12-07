/*
 * XREFs of ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 * Callers:
 *     GreAccNotifyWindow
 *     GreDwmShutdown
 *     GreDwmStartup
 *     vAccNotifyDeleteSurfaceWrap
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall vAccNotify(struct _SURFOBJ *a1, unsigned int a2, void *a3)
{
  HDEV hdev; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  Gre::Base *v11; // rcx
  struct _DISPSURF *i; // rbx
  __int64 v13; // rax
  struct _SURFOBJ *DevBitmap; // rax
  void (__fastcall *v15)(struct _SURFOBJ *, _QWORD, void *); // r10
  void (__fastcall *v16)(struct _SURFOBJ *, _QWORD, void *); // rax
  _BYTE v17[144]; // [rsp+20h] [rbp-98h] BYREF
  HDEV v18; // [rsp+C0h] [rbp+8h] BYREF

  hdev = a1->hdev;
  if ( !hdev )
  {
    hdev = (HDEV)UserGetHDEV();
  }
  v18 = hdev;
  if ( hdev )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v18);
    v9 = *((_DWORD *)hdev + 10);
    if ( (v9 & 0x20000000) != 0 )
    {
      for ( i = (struct _DISPSURF *)**((_QWORD **)hdev + 223); i; i = *(struct _DISPSURF **)i )
      {
        v13 = *((_QWORD *)i + 6);
        if ( v13 )
        {
          if ( (*(_DWORD *)(v13 + 1808) & 0x8000000) != 0 && (*(_DWORD *)(v13 + 2112) & 0x8000) != 0 )
          {
            v8 = *(_QWORD *)(v13 + 1776);
            if ( *(_QWORD *)(v8 + 768) )
            {
              DevBitmap = GetDevBitmap(i, a1);
              v15(DevBitmap, a2, a3);
            }
          }
        }
      }
    }
    else if ( (v9 & 0x20000) == 0 && ((_DWORD)hdev[452] & 0x8000000) != 0 && ((_DWORD)hdev[528] & 0x8000) != 0 )
    {
      v16 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, void *))(*((_QWORD *)hdev + 222) + 768LL);
      if ( v16 )
      {
        v16(a1, a2, a3);
      }
    }
    v11 = *(Gre::Base **)(W32GetSessionState(v8, v7) + 96);
    if ( *((_DWORD *)v11 + 1204) )
    {
      if ( a2 == 5 )
      {
        *((_DWORD *)v11 + 1204) = 0;
        vForceClientRgnUpdate(v11);
      }
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, v10);
  }
}
