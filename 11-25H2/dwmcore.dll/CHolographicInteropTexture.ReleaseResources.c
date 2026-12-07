/*
 * XREFs of ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 * Callers:
 *     ?DetachFromChannel@CHolographicInteropTexture@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?EnsureRenderBuffers@CHolographicInteropTexture@@QEAAJPEAVCD3DDevice@@W4DXGI_FORMAT@@@Z
 *     ?ProcessSetPosition@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETPOSITION@@@Z
 *     ?ReleaseInteropTextures@CHolographicManager@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CHolographicInteropTexture::ReleaseResources(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  _DWORD *v3; // r14
  __int64 i; // rdi
  _QWORD *Ptr; // rbp
  __int64 v6; // r15
  __int64 v7; // rcx
  void *v8; // rcx
  char *v9; // rcx
  char *v10; // rdi

  v1 = this + 285;
  AcquireSRWLockExclusive(this + 285);
  v3 = (_DWORD *)&this[264].Ptr + 1;
  if ( this[261].Ptr )
  {
    for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
    {
      Ptr = this[261].Ptr;
      v6 = 96 * i;
      v7 = Ptr[12 * i];
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        Ptr[(unsigned __int64)v6 / 8] = 0LL;
      }
      v8 = *(void **)((char *)this[261].Ptr + v6 + 8);
      if ( v8 )
      {
        CloseHandle(v8);
        *(_QWORD *)((char *)this[261].Ptr + v6 + 8) = 0LL;
      }
    }
    v9 = (char *)this[261].Ptr;
    if ( v9 )
    {
      v10 = v9 - 8;
      `vector destructor iterator'(
        v9,
        96LL,
        *((_QWORD *)v9 - 1),
        (void (__fastcall *)(char *))CHolographicInteropTexture::RenderBuffer::~RenderBuffer);
      operator delete(v10);
    }
    this[261].Ptr = 0LL;
  }
  *v3 = 0;
  BYTE1(this[264].Ptr) = 0;
  ReleaseSRWLockExclusive(v1);
}
