/*
 * XREFs of ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 *     ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 *     _GetDesktopWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetLastTopMostWindow
 *     memmove
 *     SetWindowGroupBand
 */

struct tagSMWP *__fastcall ZOrderByOwner(struct tagSMWP *a1)
{
  struct tagSMWP *v1; // rdi
  int v2; // edx
  __int64 v3; // rcx
  int i; // r12d
  __int64 v5; // rcx
  int v6; // esi
  int v7; // eax
  __int128 *v8; // rcx
  int v9; // r15d
  __int64 v10; // r14
  _OWORD *v11; // rcx
  unsigned int v12; // ebp
  struct tagWND *v13; // rbx
  __int64 *v14; // r14
  struct tagWND *v15; // r13
  _QWORD *LastTopMostWindow; // rax
  struct tagWND *WindowWorker; // rax
  unsigned int v18; // r8d
  int v19; // r14d
  struct tagWND *v20; // rcx
  __int64 v21; // rax
  struct tagWND *v22; // r15
  struct tagWND *v23; // r14
  HWND *v24; // rbp
  __int64 v25; // rbx
  __int64 v26; // r10
  int v27; // r8d
  int v28; // r8d
  __int128 v30; // [rsp+30h] [rbp-E8h]
  __int128 v31; // [rsp+40h] [rbp-D8h]
  __int128 v32; // [rsp+50h] [rbp-C8h]
  __int128 v33; // [rsp+60h] [rbp-B8h]
  __int128 v34; // [rsp+70h] [rbp-A8h]
  __int128 v35; // [rsp+80h] [rbp-98h]
  __int128 v36; // [rsp+90h] [rbp-88h]
  __int128 v37; // [rsp+A0h] [rbp-78h]
  __int128 v38; // [rsp+B0h] [rbp-68h]
  __int128 v39; // [rsp+C0h] [rbp-58h]
  __int64 v40; // [rsp+D0h] [rbp-48h]
  HWND v41; // [rsp+130h] [rbp+18h] BYREF
  HWND v42; // [rsp+138h] [rbp+20h] BYREF

  v1 = a1;
  if ( FindValidWindowPos(a1) )
  {
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
      && *((int *)v1 + 7) > 1 )
    {
      v2 = 0;
      v3 = 0LL;
      do
      {
        v3 += 168LL;
        ++v2;
        *(_DWORD *)(v3 + *((_QWORD *)v1 + 5) - 136) &= ~0x200000u;
      }
      while ( v2 < *((_DWORD *)v1 + 7) );
    }
    for ( i = *((_DWORD *)v1 + 7); i; --i )
    {
      v5 = *((_QWORD *)v1 + 5);
      v6 = *((_DWORD *)v1 + 7) - 1;
      if ( *(_QWORD *)v5 )
      {
        v41 = *(HWND *)(v5 + 8);
        v7 = CheckTopmost((struct tagCVR *)v5);
        v8 = (__int128 *)*((_QWORD *)v1 + 5);
        v9 = v7;
        v30 = *v8;
        v31 = v8[1];
        v32 = v8[2];
        v33 = v8[3];
        v34 = v8[4];
        v35 = v8[5];
        v36 = v8[6];
        v37 = v8[7];
        v38 = v8[8];
        v39 = v8[9];
        v40 = *((_QWORD *)v8 + 20);
        if ( v6 )
        {
          v10 = v6;
          memmove(v8, (char *)v8 + 168, 168LL * v6);
          v11 = (_OWORD *)(168LL * v6 + *((_QWORD *)v1 + 5));
          *v11 = v30;
          v11[1] = v31;
          v11[2] = v32;
          v11[3] = v33;
          v11[4] = v34;
          v11[5] = v35;
          v11[6] = v36;
          v11 += 8;
          *(v11 - 1) = v37;
          *v11 = v38;
          v11[1] = v39;
          *((_QWORD *)v11 + 4) = v40;
        }
        else
        {
          v10 = 0LL;
        }
        v1 = ZOrderByOwner2(v1, v6);
        if ( !v1 )
        {
          return v1;
        }
        if ( v9 )
        {
          v12 = 0;
          v13 = (struct tagWND *)_HMObjectFromHandle(v30);
          if ( v9 == 2 )
          {
            v14 = (__int64 *)(*((_QWORD *)v1 + 5) + 168 * v10);
            v15 = (struct tagWND *)_HMObjectFromHandle(*v14);
            if ( (*(_BYTE *)(*((_QWORD *)v15 + 5) + 24LL) & 8) != 0 && v41 == (HWND)-2LL )
            {
              LastTopMostWindow = (_QWORD *)GetLastTopMostWindow((__int64)v13);
              if ( LastTopMostWindow )
              {
                LastTopMostWindow = (_QWORD *)*LastTopMostWindow;
              }
              v14[1] = (__int64)LastTopMostWindow;
              if ( LastTopMostWindow == (_QWORD *)*v14 )
              {
                WindowWorker = GetWindowWorker(v15, 3);
                if ( WindowWorker )
                {
                  WindowWorker = *(struct tagWND **)WindowWorker;
                }
                v14[1] = (__int64)WindowWorker;
              }
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)&v36 + 1) + 464LL) + 808LL) & 2) != 0
            && (unsigned int)(*(_DWORD *)(*((_QWORD *)v13 + 5) + 236LL) - 1) <= 1 )
          {
            v18 = 0;
            v19 = 1;
            LOBYTE(v12) = v9 == 1;
            ++v12;
          }
          else
          {
            v19 = 0;
            v18 = ((unsigned int)v32 >> 9) & 1;
          }
          if ( *(_DWORD *)(*((_QWORD *)v13 + 5) + 236LL) == 1 || v12 == 1 )
          {
            SetTopmostEnum(v13, v9 == 1, v18);
          }
          if ( v19
            && *(_DWORD *)(*((_QWORD *)v13 + 5) + 236LL) != v12
            && *((_QWORD *)v13 + 13) == GetDesktopWindow((__int64)v13) )
          {
            SetWindowGroupBand(v20, v12, 1);
          }
        }
        v21 = *((int *)v1 + 7);
        v22 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        if ( (int)v21 <= 0 )
        {
          v23 = 0LL;
        }
        else
        {
          v23 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(168 * v21 + *((_QWORD *)v1 + 5) - 168));
        }
        v24 = 0LL;
        if ( (v32 & 0x200000) != 0 )
        {
          v24 = (HWND *)_HMObjectFromHandle(*((__int64 *)&v30 + 1));
        }
        if ( v6 != *((_DWORD *)v1 + 7) )
        {
          v25 = 168LL * v6;
          do
          {
            v26 = v25 + *((_QWORD *)v1 + 5);
            if ( *(_QWORD *)v26 == (_QWORD)v30 )
            {
              v27 = *(_DWORD *)(v26 + 32) & 4;
              *(_OWORD *)v26 = v30;
              *(_OWORD *)(v26 + 16) = v31;
              *(_OWORD *)(v26 + 32) = v32;
              *(_OWORD *)(v26 + 48) = v33;
              *(_OWORD *)(v26 + 64) = v34;
              *(_OWORD *)(v26 + 80) = v35;
              *(_OWORD *)(v26 + 96) = v36;
              *(_OWORD *)(v26 + 112) = v37;
              *(_OWORD *)(v26 + 128) = v38;
              *(_OWORD *)(v26 + 144) = v39;
              *(_QWORD *)(v26 + 160) = v40;
              v28 = v32 & 0xFFFFFFFB ^ v27;
              *(_DWORD *)(v26 + 32) = v28;
              if ( (v28 & 0x20000) != 0 )
              {
                *(_DWORD *)(v26 + 32) = v28 & 0xFFFDFBFF | 0x400;
              }
            }
            ++v6;
            v25 += 168LL;
            v22 = TrackZorder((struct tagWINDOWPOS *)v26, v22, v24, v23, &v42, &v41);
          }
          while ( v6 != *((_DWORD *)v1 + 7) );
        }
      }
      else
      {
        if ( *((_DWORD *)v1 + 7) != 1 )
        {
          memmove((void *)v5, (const void *)(v5 + 168), 168LL * v6);
        }
        --*((_DWORD *)v1 + 7);
      }
    }
  }
  return v1;
}
