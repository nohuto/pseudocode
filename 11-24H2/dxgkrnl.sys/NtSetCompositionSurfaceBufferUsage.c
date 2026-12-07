/*
 * XREFs of NtSetCompositionSurfaceBufferUsage
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 */

__int64 __fastcall NtSetCompositionSurfaceBufferUsage(void *a1, volatile void *a2, unsigned int a3, int a4, int a5)
{
  int v8; // ebx
  int v9; // edi
  PVOID v10; // rsi
  __int64 Win32kImportTable; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r8d
  _DWORD *v15; // rcx
  CCompositionSurface *v16; // rdx
  struct CCompositionSurface *i; // rax
  struct CCompositionSurface *v19; // [rsp+28h] [rbp-40h] BYREF
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+18h]
  int v22; // [rsp+88h] [rbp+20h]

  v22 = a4;
  v21 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( a2 )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, a2, 8uLL);
    v10 = Object;
  }
  else
  {
    v9 = -1073741811;
  }
  if ( v9 >= 0 && a3 > 2 )
  {
    v9 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v9 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v12) )
    {
      Object = 0LL;
      v9 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v13, (struct CompositionSurfaceObject **)&Object);
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        v9 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v19);
        if ( v9 >= 0 )
        {
          v14 = -1073741275;
          v15 = 0LL;
          v16 = v19;
          if ( *((_DWORD *)v19 + 30) )
          {
            for ( i = (struct CCompositionSurface *)*((_QWORD *)v19 + 13);
                  i != (struct CCompositionSurface *)((char *)v19 + 104);
                  i = *(struct CCompositionSurface **)i )
            {
              if ( *((PVOID *)i - 1) == v10 )
              {
                v15 = (_DWORD *)((char *)i - 24);
                v14 = 0;
                break;
              }
            }
          }
          if ( v14 >= 0 )
          {
            v15[49] = a3;
            LOBYTE(v8) = a4 != 0;
            v15[50] = v8;
            v15[51] = a5;
          }
          CCompositionSurface::UnlockAndRelease(v16);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v9 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
