/*
 * XREFs of NtUnBindCompositionSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@CFlipExBuffer@@UEBAJPEAUCSM_BUFFER_INFO@@@Z
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?Release@CTokenManager@@UEAAJXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnBind@CCompositionSurface@@QEAAJ_N@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     memset
 */

__int64 __fastcall NtUnBindCompositionSurface(void *a1, unsigned int a2)
{
  int SessionTokenManager; // eax
  __int64 v5; // r8
  struct CCompositionSurface *v6; // rdi
  int v7; // ebx
  CCompositionSurface *v8; // rsi
  struct CCompositionSurface *i; // rax
  CFlipExBuffer *v10; // rcx
  __int64 (__fastcall *v11)(CFlipExBuffer *, struct CSM_BUFFER_INFO *); // rax
  __int64 (__fastcall *v12)(CTokenManager *); // rax
  __int64 Win32kImportTable; // rax
  struct CCompositionSurface *v15; // [rsp+20h] [rbp-E0h] BYREF
  PVOID Object; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v17[164]; // [rsp+30h] [rbp-D0h] BYREF

  v15 = 0LL;
  Object = 0LL;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&v15);
  v6 = v15;
  v7 = SessionTokenManager;
  if ( SessionTokenManager >= 0 )
  {
    v7 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v5, (struct CompositionSurfaceObject **)&Object);
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      memset(v17, 0, sizeof(v17));
      v7 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v15);
      if ( v7 >= 0 )
      {
        v8 = v15;
        if ( *((_DWORD *)v15 + 30) )
        {
          for ( i = (struct CCompositionSurface *)*((_QWORD *)v15 + 13);
                i != (struct CCompositionSurface *)((char *)v15 + 104);
                i = *(struct CCompositionSurface **)i )
          {
            v10 = (struct CCompositionSurface *)((char *)i - 24);
            if ( *((_QWORD *)i - 1) == *((_QWORD *)v15 + 5) )
            {
              v11 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CSM_BUFFER_INFO *))(*(_QWORD *)v10 + 48LL);
              if ( v11 == CFlipExBuffer::GetInfo )
              {
                CFlipExBuffer::GetInfo(v10, (struct CSM_BUFFER_INFO *)v17);
              }
              else
              {
                v11(v10, (struct CSM_BUFFER_INFO *)v17);
              }
              break;
            }
          }
        }
        v7 = CCompositionSurface::UnBind(v8, a2 != 0);
        CCompositionSurface::UnlockAndRelease(v8);
        if ( v7 >= 0 )
        {
          if ( v17[145] && LODWORD(v17[0]) == 2 )
          {
            Win32kImportTable = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 608))(v17[145], a2);
          }
          if ( !a2 )
          {
            (*(void (__fastcall **)(struct CCompositionSurface *, PVOID))(*(_QWORD *)v6 + 96LL))(v6, Object);
          }
        }
      }
      ObfDereferenceObject(Object);
    }
  }
  if ( v6 )
  {
    v12 = *(__int64 (__fastcall **)(CTokenManager *))(*(_QWORD *)v6 + 8LL);
    if ( v12 == CTokenManager::Release )
    {
      CTokenManager::Release(v6);
    }
    else
    {
      v12(v6);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
