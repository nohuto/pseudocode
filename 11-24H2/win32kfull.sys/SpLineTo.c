/*
 * XREFs of ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     OffLineTo
 */

__int64 __fastcall SpLineTo(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        int a4,
        int a5,
        int a6,
        LONG a7,
        struct _RECTL *a8,
        MIX a9)
{
  int v9; // r14d
  unsigned int v10; // r15d
  struct _SURFOBJ *v11; // rdi
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  PVOID *v14; // rsi
  CLIPOBJ *v15; // rsi
  BOOL (__stdcall *v16)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX); // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct _POINTL v37; // [rsp+60h] [rbp-A0h] BYREF
  CLIPOBJ *ppco; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  struct _SURFOBJ *v40; // [rsp+78h] [rbp-88h] BYREF
  RECTL *v41; // [rsp+80h] [rbp-80h]
  BRUSHOBJ *v42; // [rsp+88h] [rbp-78h]
  _BYTE v43[912]; // [rsp+90h] [rbp-70h] BYREF

  v9 = 0;
  v42 = a3;
  ppco = a2;
  v39 = a4;
  v40 = a1;
  v10 = 1;
  v37 = 0LL;
  v41 = a8;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v43, a1, a2, a8);
  if ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v43, &v40, &v37, &ppco) )
  {
    while ( 1 )
    {
      v11 = v40;
      p_pvScan0 = 0LL;
      if ( !v40 )
      {
        break;
      }
      hsurf = (int)v40[1].hsurf;
      if ( (hsurf & 0x80004000) == 0 )
      {
        break;
      }
      if ( (hsurf & 0x200) != 0 )
      {
        break;
      }
      p_pvScan0 = &v40[-1].pvScan0;
      v14 = &v40[-1].pvScan0;
      GreLockDisplayDevice((__int64)v40->hdev);
      if ( *((_WORD *)p_pvScan0 + 50) != 1 )
      {
        break;
      }
      p_pvScan0 = &v11[-1].pvScan0;
      if ( EngUpdateDeviceSurface((SURFOBJ *)((unsigned __int64)v11 & -(__int64)(v11 != (struct _SURFOBJ *)24)), &ppco) )
      {
        break;
      }
      if ( v11 != (struct _SURFOBJ *)24 )
      {
        v18 = (__int64)v14[6];
LABEL_32:
        GreUnlockDisplayDevice(v18);
      }
LABEL_13:
      if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v43, &v40, &v37, &ppco) )
      {
        return v10;
      }
    }
    v15 = ppco;
    if ( v11->iType != 1 )
    {
      goto LABEL_8;
    }
    if ( bAllowShareAccess(v11)
      && GreGetCurrentThread(v20, v19)
      && *((_QWORD *)GreGetCurrentThread(v22, v21) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v24, v23) + 87) || *((_DWORD *)GreGetCurrentThread(v26, v25) + 88)) )
    {
      v28 = *((_QWORD *)GreGetCurrentThread(v26, v25) + 34);
      if ( (*(_DWORD *)(v28 + 20) & 0x100) != 0 )
      {
        v16 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX))(*((_QWORD *)GreGetCurrentThread(v28, v27) + 34) + 104LL);
        goto LABEL_10;
      }
    }
    if ( v11->iType != 1
      || !bAllowShareAccess(v11)
      || !GreGetCurrentThread(v30, v29)
      || !*((_QWORD *)GreGetCurrentThread(v32, v31) + 34)
      || !*((_DWORD *)GreGetCurrentThread(v34, v33) + 87) && !*((_DWORD *)GreGetCurrentThread(v36, v35) + 88) )
    {
LABEL_8:
      if ( ((__int64)v11[1].hsurf & 0x100) != 0 )
      {
        v9 |= 1u;
        v16 = (BOOL (__stdcall *)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX))*((_QWORD *)v11->hdev + 168);
LABEL_10:
        v10 &= OffLineTo(
                 (__int64 (__fastcall *)(SURFOBJ *, struct _CLIPOBJ *, BRUSHOBJ *, _QWORD, int, int, int, RECTL *, MIX))v16,
                 (int *)&v37,
                 v11,
                 v15,
                 v42,
                 v39,
                 a5,
                 a6,
                 a7,
                 v41,
                 a9);
        if ( (v9 & 1) != 0 )
        {
          v9 &= ~1u;
        }
        if ( !p_pvScan0 )
        {
          goto LABEL_13;
        }
        v18 = (__int64)p_pvScan0[6];
        goto LABEL_32;
      }
    }
    v16 = EngLineTo;
    goto LABEL_10;
  }
  return v10;
}
