/*
 * XREFs of ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     OffGradientFill
 */

__int64 __fastcall SpGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _XLATEOBJ *a3,
        struct _TRIVERTEX *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        struct _RECTL *a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  int v10; // r14d
  unsigned int v11; // r15d
  __int64 v12; // rdi
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  PVOID *v15; // rsi
  CLIPOBJ *v16; // rsi
  BOOL (__stdcall *v17)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rcx
  __int64 v19; // rcx
  struct _POINTL v20; // [rsp+60h] [rbp-A0h] BYREF
  CLIPOBJ *ppco; // [rsp+68h] [rbp-98h] BYREF
  struct _SURFOBJ *v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v23; // [rsp+78h] [rbp-88h]
  struct _RECTL *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  struct _TRIVERTEX *v26; // [rsp+90h] [rbp-70h]
  struct _XLATEOBJ *v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[912]; // [rsp+A0h] [rbp-60h] BYREF

  v10 = 0;
  v27 = a3;
  v23 = (__int64 *)a9;
  v25 = (__int64)a6;
  v11 = 1;
  ppco = a2;
  v26 = a4;
  v22 = a1;
  v20 = 0LL;
  v24 = a8;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v28, a1, a2, a8);
  if ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v28, &v22, &v20, &ppco) )
  {
    while ( 1 )
    {
      v12 = (__int64)v22;
      p_pvScan0 = 0LL;
      if ( !v22 )
      {
        break;
      }
      hsurf = (int)v22[1].hsurf;
      if ( (hsurf & 0x80004000) == 0 )
      {
        break;
      }
      if ( (hsurf & 0x200) != 0 )
      {
        break;
      }
      p_pvScan0 = &v22[-1].pvScan0;
      v15 = &v22[-1].pvScan0;
      GreLockDisplayDevice((__int64)v22->hdev);
      if ( *((_WORD *)p_pvScan0 + 50) != 1 )
      {
        break;
      }
      p_pvScan0 = (PVOID *)(v12 - 24);
      if ( EngUpdateDeviceSurface((SURFOBJ *)(v12 & -(__int64)(v12 != 24)), &ppco) )
      {
        break;
      }
      if ( v12 != 24 )
      {
        v19 = (__int64)v15[6];
LABEL_32:
        GreUnlockDisplayDevice(v19);
      }
LABEL_13:
      if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v28, &v22, &v20, &ppco) )
      {
        return v11;
      }
    }
    v16 = ppco;
    if ( *(_WORD *)(v12 + 76) != 1 )
    {
      goto LABEL_8;
    }
    if ( bAllowShareAccess((struct _SURFOBJ *)v12)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x20000) != 0 )
    {
      v17 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 136LL);
      goto LABEL_10;
    }
    if ( *(_WORD *)(v12 + 76) != 1
      || !bAllowShareAccess((struct _SURFOBJ *)v12)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
    {
LABEL_8:
      if ( (*(_DWORD *)(v12 + 88) & 0x20000) != 0 )
      {
        v10 |= 1u;
        v17 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*(_QWORD *)(v12 + 24) + 1376LL);
LABEL_10:
        v11 &= OffGradientFill(
                 (__int64 (__fastcall *)(__int64, struct _CLIPOBJ *, __int64, _DWORD *, unsigned int, __int64, int, __int128 *, __int64 *, int))v17,
                 (int *)&v20,
                 v12,
                 v16,
                 (__int64)v27,
                 v26,
                 a5,
                 v25,
                 a7,
                 (__int128 *)&v24->left,
                 v23,
                 a10);
        if ( (v10 & 1) != 0 )
        {
          v10 &= ~1u;
        }
        if ( !p_pvScan0 )
        {
          goto LABEL_13;
        }
        v19 = (__int64)p_pvScan0[6];
        goto LABEL_32;
      }
    }
    v17 = EngGradientFill;
    goto LABEL_10;
  }
  return v11;
}
