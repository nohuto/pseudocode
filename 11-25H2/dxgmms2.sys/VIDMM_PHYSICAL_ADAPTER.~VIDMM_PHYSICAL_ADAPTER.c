/*
 * XREFs of ??1VIDMM_PHYSICAL_ADAPTER@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::~VIDMM_PHYSICAL_ADAPTER(VIDMM_PHYSICAL_ADAPTER *this)
{
  unsigned __int16 i; // di
  __int64 v3; // rsi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 206) )
  {
    for ( i = 0; (unsigned int)i < *((_DWORD *)this + 16); *(_QWORD *)(*((_QWORD *)this + 206) + 8 * v3) = 0LL )
    {
      v3 = i;
      v4 = *(void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 206) + 8LL * i);
      if ( v4 )
      {
        (**v4)(v4, 1LL);
      }
      ++i;
    }
    operator delete(*((void **)this + 206));
    *((_QWORD *)this + 206) = 0LL;
  }
}
