/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1801722E0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171D70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017213C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805A8920 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805A89E0 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801725F0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x1805A702C (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x1805A7094 (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  HRESULT StreamOnHGlobal; // ecx
  int v8; // r13d
  IUnknown **v9; // r12
  _DWORD *i; // rbp
  IUnknown *pUnkForRelease; // rcx
  SIZE_T v12; // rax
  unsigned int v13; // edx
  void *v14; // rcx
  size_t v15; // rbp
  int result; // eax
  char *v17; // r14
  int InstanceWithHandle; // eax
  __int64 v19; // rcx
  int v20; // ebp
  IUnknown *v21; // rcx
  int v22; // ebx
  const void *v23; // rax
  IUnknown *v24; // rcx
  __int64 v25; // r9
  _BYTE v26[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h]

  a3->pUnkForRelease = 0LL;
  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (IUnknown **)((char *)this + 1232);
  for ( i = (_DWORD *)((char *)this + 96); ; i += 8 )
  {
    if ( (unsigned __int64)v8 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v25 = *((_QWORD *)this + 5);
        if ( v25 )
          return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v25 + 24LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      }
      return StreamOnHGlobal;
    }
    if ( *((_WORD *)i - 12) == a2->cfFormat && (a2->tymed & *i) != 0 && *(i - 2) == a2->dwAspect )
    {
      *(_OWORD *)&a3->tymed = *(_OWORD *)(v9 - 1);
      a3->pUnkForRelease = v9[1];
      if ( p_hBitmap->hBitmap )
        break;
    }
LABEL_4:
    ++v8;
    v9 += 3;
  }
  if ( a3->tymed != 1 )
  {
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        memset_0(v26, 0, 0x50uLL);
        if ( ((int (__fastcall *)(IUnknown *, _BYTE *, __int64))(*v9)->lpVtbl[4].QueryInterface)(*v9, v26, 1LL) >= 0 )
        {
          v19 = *((_QWORD *)this + 3 * v8 + 154);
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 40LL))(
            v19,
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v20 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 3 * v8 + 154)
                                                                                    + 56LL))(
                  *((_QWORD *)this + 3 * v8 + 154),
                  p_hBitmap->hBitmap,
                  v27,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v21 = (IUnknown *)*((_QWORD *)this + 3 * v8 + 155);
          a3->pUnkForRelease = v21;
          if ( v21 )
            ((void (__fastcall *)(IUnknown *))v21->lpVtbl->AddRef)(v21);
          return v20;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v17 = (char *)this + 24 * v8;
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_QWORD *)v17 + 154),
                               v17 + 1240);
LABEL_29:
        v22 = InstanceWithHandle;
        if ( InstanceWithHandle >= 0 )
        {
          v24 = (IUnknown *)*((_QWORD *)v17 + 155);
          a3->pUnkForRelease = v24;
          ((void (__fastcall *)(IUnknown *))v24->lpVtbl->AddRef)(v24);
        }
        return v22;
      }
LABEL_26:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
    goto LABEL_4;
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_26;
  v12 = GlobalSize(p_hBitmap->hMetaFilePict);
  v15 = v12;
  if ( v12 >= 0x400 )
  {
    v17 = (char *)this + 24 * v8;
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_QWORD *)v17 + 154),
                           v17 + 1240);
    goto LABEL_29;
  }
  result = CTGlobalAllocPolicy::Alloc(v14, v13, v12, &p_hBitmap->hMetaFilePict);
  if ( result >= 0 )
  {
    v23 = GlobalLock(*((HGLOBAL *)this + 3 * v8 + 154));
    memcpy_0(p_hBitmap->hMetaFilePict, v23, v15);
    GlobalUnlock(*((HGLOBAL *)this + 3 * v8 + 154));
    return 0;
  }
  return result;
}
