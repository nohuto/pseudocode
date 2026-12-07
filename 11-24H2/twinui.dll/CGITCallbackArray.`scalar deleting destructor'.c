/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(
        CGITCallbackArray *this,
        volatile int *a2)
{
  char v2; // bp
  unsigned __int64 *v4; // rdi
  unsigned __int64 i; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = (char)a2;
  v4 = (unsigned __int64 *)((char *)this + 56);
  if ( *((_QWORD *)this + 6) )
  {
    for ( i = 0LL; i < *v4; ++i )
    {
      v6 = *((_QWORD *)this + 6);
      v7 = *(_QWORD *)(v6 + 8 * i);
      if ( v7 )
      {
        *(_QWORD *)(v6 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *v4 = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 3, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
