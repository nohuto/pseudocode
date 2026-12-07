/*
 * XREFs of ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 */

void __fastcall DXGGLOBAL::DelayDestroyAdapterWork(DXGADAPTER ***this)
{
  struct DXGGLOBAL *Global; // rbx
  DXGADAPTER *v3; // rcx
  DXGADAPTER **v4; // rax
  struct _LUID *v5; // rdx

  Global = DXGGLOBAL::GetGlobal();
  DXGADAPTERLISTLOCK::AcquireExclusive((struct DXGGLOBAL *)((char *)Global + 672));
  DXGFASTMUTEX::Acquire((struct DXGGLOBAL *)((char *)Global + 752));
  v3 = (DXGADAPTER *)*this;
  if ( (*this)[1] != (DXGADAPTER *)this || (v4 = this[1], *v4 != (DXGADAPTER *)this) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *((_QWORD *)v3 + 1) = v4;
  if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage(v3, (struct DXGADAPTER *)this) )
  {
    --*((_DWORD *)Global + 76316);
    if ( *((_BYTE *)this + 2996) )
    {
      --*((_DWORD *)Global + 76312);
    }
    else if ( *((_BYTE *)this + 2991) )
    {
      --*((_DWORD *)Global + 76313);
    }
  }
  DXGFASTMUTEX::Release((struct DXGGLOBAL *)((char *)Global + 752));
  DXGADAPTERLISTLOCK::ReleaseExclusive((struct DXGGLOBAL *)((char *)Global + 672));
  DXGADAPTER::`scalar deleting destructor'((DXGADAPTER *)this, v5);
}
