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
  unsigned int v14; // r13d
  __int64 i; // rcx
  size_t v16; // r8
  void *v17; // rdx
  __int64 v18; // rcx
  __int64 (*v19)(void); // rax
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(__int64, struct _POINTL *, _QWORD); // rax
  __int64 (*v23)(void); // rax
  int v24; // eax
  __int64 (*v25)(void); // rax
  __int64 (*v26)(void); // rax
  __int64 (*v27)(void); // rax
  __int64 v28; // r9
  __int64 (*v29)(void); // rax
  __int64 v30; // r9
  unsigned int v31; // [rsp+30h] [rbp-F8h]
  unsigned int Buffer; // [rsp+34h] [rbp-F4h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-F0h]
  __int64 v34; // [rsp+40h] [rbp-E8h]
  int v35; // [rsp+48h] [rbp-E0h]
  int v36; // [rsp+50h] [rbp-D8h]
  __int64 v37; // [rsp+58h] [rbp-D0h]
  unsigned int *v38; // [rsp+60h] [rbp-C8h]
  void *v39; // [rsp+68h] [rbp-C0h]
  struct _POINTL *v40; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h]
  __int64 v42; // [rsp+80h] [rbp-A8h]
  _BYTE v43[80]; // [rsp+90h] [rbp-98h] BYREF

  v5 = (unsigned int)a4;
  v31 = a4;
  Src = a3;
  v39 = a2;
  v34 = a1;
  v42 = a1;
  v36 = a4;
  v33 = 0;
  PolyPolygonRgnInternal = 1LL;
  v37 = 1LL;
  Buffer = 0;
  if ( !(_DWORD)a4 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    v23 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 2200LL);
    if ( v23 )
    {
      v24 = v23();
      v9 = -1073741637;
    }
    else
    {
      v9 = -1073741637;
      v24 = -1073741637;
    }
    if ( v24 < 0 || (unsigned int)NtGdiFastPolyPolyline(a1, (__int64)v39, (__int64)a3, (unsigned int)v5) )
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
    v38 = p_Buffer;
    if ( p_Buffer )
    {
      v11 = (struct _POINTL *)v43;
      v40 = (struct _POINTL *)v43;
      v35 = 0;
      v12 = Src;
      v13 = (char *)Src + 4 * v5;
      if ( v13 < Src || (unsigned __int64)v13 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(p_Buffer, v12, 4 * v5);
      v14 = 0;
      v33 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v35 = i;
        if ( (unsigned int)i >= v31 )
        {
          break;
        }
        v14 += p_Buffer[i];
        v33 = v14;
      }
      if ( v14 > 0x4E2000 )
      {
        goto LABEL_19;
      }
      if ( v14 > 0xA )
      {
        v11 = (struct _POINTL *)AllocFreeTmpBuffer(8 * v14);
        v40 = v11;
      }
      if ( v11 )
      {
        v16 = 8LL * v14;
        v17 = v39;
        if ( (char *)v39 + v16 < v39 || (unsigned __int64)v39 + v16 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v11, v17, v16);
      }
      else
      {
LABEL_19:
        PolyPolygonRgnInternal = 0LL;
        v37 = 0LL;
      }
      if ( !PolyPolygonRgnInternal )
      {
        goto LABEL_34;
      }
      switch ( a5 )
      {
        case 1:
          v25 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24) + 2184LL);
          if ( v25 )
          {
            v9 = v25();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v21) = (unsigned int)GrePolyPolygon(v34, (__int64)v11, (__int64)p_Buffer, v31, v14);
          break;
        case 2:
          v26 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24) + 2232LL);
          if ( v26 )
          {
            v9 = v26();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v21) = (unsigned int)GrePolyPolyline(v34, (__int64)v11, (__int64)p_Buffer, v31, v14);
          break;
        case 3:
          v29 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24) + 2216LL);
          if ( v29 )
          {
            v9 = v29();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v21) = (unsigned int)GrePolyBezier(v34, (__int64)v11, Buffer, v30);
          break;
        case 4:
          v27 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24) + 2264LL);
          if ( v27 )
          {
            v9 = v27();
          }
          if ( v9 < 0 )
          {
            goto LABEL_50;
          }
          LODWORD(v21) = (unsigned int)GrePolylineTo(v34, (__int64)v11, Buffer, v28);
          break;
        case 5:
          v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24);
          v19 = *(__int64 (**)(void))(v18 + 2248);
          if ( v19 )
          {
            v9 = v19();
          }
          if ( v9 >= 0 )
          {
            v20 = Buffer;
            v21 = *(__int64 (__fastcall **)(__int64, struct _POINTL *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18)
                                                                                          + 24)
                                                                              + 2256LL);
            if ( v21 )
            {
              LODWORD(v21) = v21(v34, v11, v20);
            }
            break;
          }
          break;
        case 6:
          PolyPolygonRgnInternal = GreCreatePolyPolygonRgnInternal(v11, (int *)p_Buffer, v31, v34, v14);
LABEL_34:
          if ( v11 && v11 != (struct _POINTL *)v43 )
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
      PolyPolygonRgnInternal = (int)v21;
      goto LABEL_34;
    }
    return 0LL;
  }
  return 0LL;
}
