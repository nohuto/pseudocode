/*
 * XREFs of ?SetBlurredWallpaperSurfaceInternal@CConnection@DirectComposition@@AEAAJPEAXPEBUtagRECT@@@Z
 * Callers:
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 */

__int64 __fastcall DirectComposition::CConnection::SetBlurredWallpaperSurfaceInternal(
        PVOID *this,
        void *a2,
        const struct tagRECT *a3,
        __int64 a4)
{
  const struct DirectComposition::ResourceObject *v4; // rbx
  unsigned int v5; // esi
  int v8; // eax
  char v9; // dl
  DirectComposition::CConnection *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  PVOID v14; // rcx
  __int64 CurrentProcess; // rax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 0;
  Object = 0LL;
  if ( !a2
    || (v8 = DirectComposition::ResourceObject::ResolveHandle(
               a2,
               1u,
               1,
               (struct DirectComposition::ResourceObject **)&Object),
        v4 = (const struct DirectComposition::ResourceObject *)Object,
        v5 = v8,
        v8 >= 0) )
  {
    v9 = 0;
    if ( v4 != this[39] )
    {
      if ( v4 && *((_DWORD *)v4 + 9) != 186 )
      {
        v5 = -1073741811;
        goto LABEL_17;
      }
      v9 = 1;
    }
    v10 = (DirectComposition::CConnection *)(*(_QWORD *)&a3->left - (_QWORD)this[40]);
    if ( *(PVOID *)&a3->left == this[40] )
    {
      v10 = (DirectComposition::CConnection *)(*(_QWORD *)&a3->right - (_QWORD)this[41]);
    }
    if ( v10 || v9 )
    {
      DirectComposition::CConnection::EmitSetBlurredWallpaperSurface(v10, v4, a3, a4);
      v14 = this[39];
      if ( v14 )
      {
        ObfDereferenceObject(v14);
      }
      this[39] = v4;
      CurrentProcess = (__int64)v4;
      v4 = 0LL;
      *((struct tagRECT *)this + 20) = *a3;
      if ( CurrentProcess )
      {
        CurrentProcess = PsGetCurrentProcess(v14, v11, v12, v13);
      }
      this[38] = (PVOID)CurrentProcess;
    }
  }
LABEL_17:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return v5;
}
