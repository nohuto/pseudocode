/*
 * XREFs of NtGdiPolyPolyDraw
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocFreeTmpBuffer
 *     EngSetLastError
 *     FreeTmpBuffer
 *     GreCreatePolyPolygonRgnInternal
 *     GreDeleteFastMutex
 *     GrePolyBezier
 *     GrePolylineTo
 *     GrePolyPolygon
 *     GrePolyPolyline
 *     memmove
 *     NtGdiFastPolyPolyline
 *     PALLOCNOZ
 */

unsigned __int64 __fastcall NtGdiPolyPolyDraw(__int64 a1, void *a2, void *a3, __int64 a4, int a5)
{
  __int64 v5; // r13
  unsigned __int64 PolyPolygonRgnInternal; // rdi
  int v9; // r14d
  unsigned int *p_Buffer; // r12
  struct _POINTL *v11; // r15
  void *v12; // rdx
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r9
  size_t v19; // r8
  void *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 (*v23)(void); // rax
  unsigned int v24; // edi
  __int64 (__fastcall *v25)(__int64, struct _POINTL *, _QWORD); // rax
  __int64 (*v27)(void); // rax
  int v28; // eax
  __int64 (*v29)(void); // rax
  __int64 (*v30)(void); // rax
  __int64 (*v31)(void); // rax
  __int64 (*v32)(void); // rax
  unsigned int v33; // [rsp+30h] [rbp-F8h]
  unsigned int Buffer; // [rsp+34h] [rbp-F4h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-F0h]
  __int64 v36; // [rsp+40h] [rbp-E8h]
  int v37; // [rsp+48h] [rbp-E0h]
  int v38; // [rsp+50h] [rbp-D8h]
  __int64 v39; // [rsp+58h] [rbp-D0h]
  unsigned int *v40; // [rsp+60h] [rbp-C8h]
  void *v41; // [rsp+68h] [rbp-C0h]
  struct _POINTL *v42; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h]
  __int64 v44; // [rsp+80h] [rbp-A8h]
  _BYTE v45[80]; // [rsp+90h] [rbp-98h] BYREF

  v5 = (unsigned int)a4;
  v33 = a4;
  Src = a3;
  v41 = a2;
  v36 = a1;
  v44 = a1;
  v38 = a4;
  v35 = 0;
  PolyPolygonRgnInternal = 1LL;
  v39 = 1LL;
  Buffer = 0;
  if ( !(_DWORD)a4 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    v27 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2200LL);
    if ( v27 )
    {
      v28 = v27();
      v9 = -1073741637;
    }
    else
    {
      v9 = -1073741637;
      v28 = -1073741637;
    }
    if ( v28 < 0 || (unsigned int)NtGdiFastPolyPolyline(a1, (__int64)v41, (__int64)a3, (unsigned int)v5) )
    {
      return PolyPolygonRgnInternal;
    }
  }
  else
  {
    v9 = -1073741637;
  }
  if ( (unsigned int)v5 <= 1 )
  {
    p_Buffer = &Buffer;
    goto LABEL_6;
  }
  if ( (unsigned int)(a5 - 3) > 2 )
  {
    if ( (unsigned int)v5 > 0x9C4000 )
    {
      EngSetLastError(0x57u);
      p_Buffer = 0LL;
    }
    else
    {
      p_Buffer = (unsigned int *)PALLOCNOZ((unsigned int)(4 * v5), 1886221383LL, (__int64)a3);
    }
LABEL_6:
    v40 = p_Buffer;
    if ( p_Buffer )
    {
      v11 = (struct _POINTL *)v45;
      v42 = (struct _POINTL *)v45;
      v37 = 0;
      v12 = Src;
      v13 = (char *)Src + 4 * v5;
      if ( v13 < Src || (unsigned __int64)v13 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(p_Buffer, v12, 4 * v5);
      v16 = 0;
      v35 = 0;
      v17 = 0LL;
      v18 = v33;
      while ( 1 )
      {
        v37 = v17;
        if ( (unsigned int)v17 >= v33 )
        {
          break;
        }
        v16 += p_Buffer[v17];
        v35 = v16;
        v17 = (unsigned int)(v17 + 1);
      }
      if ( v16 > 0x4E2000 )
      {
        goto LABEL_19;
      }
      if ( v16 > 0xA )
      {
        v11 = (struct _POINTL *)AllocFreeTmpBuffer(8 * v16, v14, v15, v33);
        v42 = v11;
      }
      if ( v11 )
      {
        v19 = 8LL * v16;
        v20 = v41;
        if ( (char *)v41 + v19 < v41 || (unsigned __int64)v41 + v19 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v11, v20, v19);
      }
      else
      {
LABEL_19:
        PolyPolygonRgnInternal = 0LL;
        v39 = 0LL;
      }
      v21 = v36;
      if ( !PolyPolygonRgnInternal )
      {
        goto LABEL_34;
      }
      switch ( a5 )
      {
        case 1:
          v29 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v36, v15, v18) + 24) + 2184LL);
          if ( v29 )
          {
            v9 = v29();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v25) = (unsigned int)GrePolyPolygon(v36, (__int64)v11, (__int64)p_Buffer, v33, v16);
          break;
        case 2:
          v30 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v36, v15, v18) + 24) + 2232LL);
          if ( v30 )
          {
            v9 = v30();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v25) = (unsigned int)GrePolyPolyline(v36, (__int64)v11, (__int64)p_Buffer, v33, v16);
          break;
        case 3:
          v32 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v36, v15, v18) + 24) + 2216LL);
          if ( v32 )
          {
            v9 = v32();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v25) = (unsigned int)GrePolyBezier(v36, (__int64)v11, Buffer, v18);
          break;
        case 4:
          v31 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v36, v15, v18) + 24) + 2264LL);
          if ( v31 )
          {
            v9 = v31();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v25) = (unsigned int)GrePolylineTo(v36, (__int64)v11, Buffer, v18);
          break;
        case 5:
          v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v36, v15, v18) + 24);
          v23 = *(__int64 (**)(void))(v22 + 2248);
          if ( v23 )
          {
            v9 = v23();
          }
          if ( v9 >= 0 )
          {
            v24 = Buffer;
            v25 = *(__int64 (__fastcall **)(__int64, struct _POINTL *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                              v22,
                                                                                              v21,
                                                                                              v15,
                                                                                              v18)
                                                                                          + 24)
                                                                              + 2256LL);
            if ( v25 )
            {
              LODWORD(v25) = v25(v36, v11, v24);
            }
            break;
          }
          break;
        case 6:
          PolyPolygonRgnInternal = GreCreatePolyPolygonRgnInternal(v11, (int *)p_Buffer, v33, (unsigned int)v36, v16);
LABEL_34:
          if ( v11 && v11 != (struct _POINTL *)v45 )
          {
            FreeTmpBuffer((__int64)v11, v21, v15, v18);
          }
          if ( p_Buffer != &Buffer )
          {
            GreDeleteFastMutex((char *)p_Buffer);
          }
          return PolyPolygonRgnInternal;
        default:
LABEL_50:
          PolyPolygonRgnInternal = 0LL;
          goto LABEL_34;
      }
      PolyPolygonRgnInternal = (int)v25;
      goto LABEL_34;
    }
    return 0LL;
  }
  return 0LL;
}
