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
  __int64 v14; // r8
  unsigned int v15; // r13d
  __int64 v16; // rcx
  __int64 v17; // r9
  size_t v18; // r8
  void *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 (*v24)(void); // rax
  unsigned int v25; // edi
  __int64 (__fastcall *v26)(__int64, struct _POINTL *, _QWORD); // rax
  __int64 (*v28)(void); // rax
  int v29; // eax
  __int64 (*v30)(void); // rax
  __int64 (*v31)(void); // rax
  __int64 (*v32)(void); // rax
  __int64 v33; // r9
  __int64 (*v34)(void); // rax
  __int64 v35; // r9
  unsigned int v36; // [rsp+30h] [rbp-F8h]
  unsigned int Buffer; // [rsp+34h] [rbp-F4h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-F0h]
  __int64 v39; // [rsp+40h] [rbp-E8h]
  int v40; // [rsp+48h] [rbp-E0h]
  int v41; // [rsp+50h] [rbp-D8h]
  __int64 v42; // [rsp+58h] [rbp-D0h]
  unsigned int *v43; // [rsp+60h] [rbp-C8h]
  void *v44; // [rsp+68h] [rbp-C0h]
  struct _POINTL *v45; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h]
  __int64 v47; // [rsp+80h] [rbp-A8h]
  _BYTE v48[80]; // [rsp+90h] [rbp-98h] BYREF

  v5 = (unsigned int)a4;
  v36 = a4;
  Src = a3;
  v44 = a2;
  v39 = a1;
  v47 = a1;
  v41 = a4;
  v38 = 0;
  PolyPolygonRgnInternal = 1LL;
  v42 = 1LL;
  Buffer = 0;
  if ( !(_DWORD)a4 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    v28 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2200LL);
    if ( v28 )
    {
      v29 = v28();
      v9 = -1073741637;
    }
    else
    {
      v9 = -1073741637;
      v29 = -1073741637;
    }
    if ( v29 < 0 || (unsigned int)NtGdiFastPolyPolyline(a1, (__int64)v44, (__int64)a3, (unsigned int)v5) )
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
    v43 = p_Buffer;
    if ( p_Buffer )
    {
      v11 = (struct _POINTL *)v48;
      v45 = (struct _POINTL *)v48;
      v40 = 0;
      v12 = Src;
      v13 = (char *)Src + 4 * v5;
      if ( v13 < Src || (unsigned __int64)v13 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(p_Buffer, v12, 4 * v5);
      v15 = 0;
      v38 = 0;
      v16 = 0LL;
      v17 = v36;
      while ( 1 )
      {
        v40 = v16;
        if ( (unsigned int)v16 >= v36 )
        {
          break;
        }
        v15 += p_Buffer[v16];
        v38 = v15;
        v16 = (unsigned int)(v16 + 1);
      }
      if ( v15 > 0x4E2000 )
      {
        goto LABEL_19;
      }
      if ( v15 > 0xA )
      {
        v11 = (struct _POINTL *)AllocFreeTmpBuffer(8 * v15);
        v45 = v11;
      }
      if ( v11 )
      {
        v18 = 8LL * v15;
        v19 = v44;
        if ( (char *)v44 + v18 < v44 || (unsigned __int64)v44 + v18 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v11, v19, v18);
      }
      else
      {
LABEL_19:
        PolyPolygonRgnInternal = 0LL;
        v42 = 0LL;
      }
      if ( !PolyPolygonRgnInternal )
      {
        goto LABEL_34;
      }
      switch ( a5 )
      {
        case 1:
          v30 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v39, v14, v17) + 24) + 2184LL);
          if ( v30 )
          {
            v9 = v30();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v26) = (unsigned int)GrePolyPolygon(v39, (__int64)v11, (__int64)p_Buffer, v36, v15);
          break;
        case 2:
          v31 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v39, v14, v17) + 24) + 2232LL);
          if ( v31 )
          {
            v9 = v31();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v26) = (unsigned int)GrePolyPolyline(v39, (__int64)v11, (__int64)p_Buffer, v36, v15);
          break;
        case 3:
          v34 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v39, v14, v17) + 24) + 2216LL);
          if ( v34 )
          {
            v9 = v34();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v26) = (unsigned int)GrePolyBezier(v39, (__int64)v11, Buffer, v35);
          break;
        case 4:
          v32 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v39, v14, v17) + 24) + 2264LL);
          if ( v32 )
          {
            v9 = v32();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v26) = (unsigned int)GrePolylineTo(v39, (__int64)v11, Buffer, v33);
          break;
        case 5:
          v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v39, v14, v17) + 24);
          v24 = *(__int64 (**)(void))(v21 + 2248);
          if ( v24 )
          {
            v9 = v24();
          }
          if ( v9 >= 0 )
          {
            v25 = Buffer;
            v26 = *(__int64 (__fastcall **)(__int64, struct _POINTL *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                              v21,
                                                                                              v20,
                                                                                              v22,
                                                                                              v23)
                                                                                          + 24)
                                                                              + 2256LL);
            if ( v26 )
            {
              LODWORD(v26) = v26(v39, v11, v25);
            }
            break;
          }
          break;
        case 6:
          PolyPolygonRgnInternal = GreCreatePolyPolygonRgnInternal(v11, (int *)p_Buffer, v36, v39, v15);
LABEL_34:
          if ( v11 && v11 != (struct _POINTL *)v48 )
          {
            FreeTmpBuffer((__int64)v11);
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
      PolyPolygonRgnInternal = (int)v26;
      goto LABEL_34;
    }
    return 0LL;
  }
  return 0LL;
}
