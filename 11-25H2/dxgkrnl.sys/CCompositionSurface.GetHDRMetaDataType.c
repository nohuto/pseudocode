/*
 * XREFs of ?GetHDRMetaDataType@CCompositionSurface@@QEBAJ_KPEAW4DXGI_HDR_METADATA_TYPE@@@Z
 * Callers:
 *     NtQueryCompositionSurfaceHDRMetaData
 * Callees:
 *     ?GetHDRMetaDataType@CFlipExBuffer@@UEBA?AW4DXGI_HDR_METADATA_TYPE@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::GetHDRMetaDataType(
        CCompositionSurface *this,
        __int64 a2,
        enum DXGI_HDR_METADATA_TYPE *a3)
{
  unsigned int v4; // ebx
  char *v5; // r9
  char *i; // rax
  __int64 v7; // rcx
  __int64 (*v8)(void); // rax
  int HDRMetaDataType; // eax

  v4 = -1073741275;
  if ( *((_DWORD *)this + 30) )
  {
    v5 = (char *)this + 104;
    for ( i = (char *)*((_QWORD *)this + 13); i != v5; i = *(char **)i )
    {
      v7 = (__int64)(i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v4 = 0;
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 144LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetHDRMetaDataType )
        {
          HDRMetaDataType = CFlipExBuffer::GetHDRMetaDataType(v7);
        }
        else
        {
          HDRMetaDataType = v8();
        }
        *(_DWORD *)a3 = HDRMetaDataType;
        return v4;
      }
    }
  }
  return v4;
}
