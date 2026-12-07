/*
 * XREFs of ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     DPA_GetPtr
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageForMonitor(HDPA *this, HMONITOR a2, float *a3)
{
  __int64 v3; // rbx
  unsigned int v7; // esi
  unsigned int i; // edi
  PVOID Ptr; // rax
  HMONITOR v10; // rcx
  int v11; // xmm0_4

  v3 = 0LL;
  if ( *this )
  {
    v7 = *(_DWORD *)*this;
  }
  else
  {
    v7 = 0;
  }
  for ( i = 0; i < v7; ++i )
  {
    Ptr = DPA_GetPtr(*this, i);
    if ( Ptr )
    {
      v10 = (HMONITOR)*((_QWORD *)Ptr + 341);
      if ( v10 )
      {
        if ( v10 == a2 )
        {
          if ( *((_BYTE *)Ptr + 2748) )
          {
            v11 = *((_DWORD *)Ptr + 688);
          }
          else
          {
            v11 = FLOAT_80_0;
          }
          *(_DWORD *)a3 = v11;
          return (struct CTranscodedImage *)Ptr;
        }
      }
    }
  }
  return (struct CTranscodedImage *)v3;
}
