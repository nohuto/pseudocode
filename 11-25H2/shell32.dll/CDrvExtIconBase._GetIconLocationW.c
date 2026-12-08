/*
 * XREFs of ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 * Callees:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrvExtIconBase::_GetIconLocationW(
        LPCWSTR *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  WCHAR *v9; // rcx
  int PlainIconLocation; // esi
  CMountPoint *Ptr; // rdi
  int v12; // eax
  void (__fastcall *v13)(CMountPoint *, _QWORD); // rbx
  unsigned int CachedImageIndexW; // eax
  int *v16; // r15
  unsigned int *v17; // rdi
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v16 = a5;
    v17 = a6;
    PlainIconLocation = CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    if ( PlainIconLocation >= 0 )
    {
      Shell_GetCachedImageIndexW(a3, *v16, *v17);
    }
  }
  else if ( (a2 & 0x20) != 0 )
  {
    CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    return (unsigned int)-2147483638;
  }
  else
  {
    v9 = (WCHAR *)this[3];
    v18.Ptr = 0LL;
    PlainIconLocation = CMountPoint::GetMountPoint(v9, 1, &v18);
    if ( PlainIconLocation < 0 )
    {
      return (unsigned int)CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    }
    else
    {
      Ptr = (CMountPoint *)v18.Ptr;
      *a6 = 4;
      v12 = (*(__int64 (__fastcall **)(CMountPoint *, unsigned __int16 *, _QWORD))(*(_QWORD *)Ptr + 200LL))(Ptr, a3, a4);
      *a5 = v12;
      v13 = *(void (__fastcall **)(CMountPoint *, _QWORD))(*(_QWORD *)Ptr + 288LL);
      CachedImageIndexW = Shell_GetCachedImageIndexW(a3, v12, 0);
      v13(Ptr, CachedImageIndexW);
      CMountPoint::Release(Ptr);
    }
  }
  return (unsigned int)PlainIconLocation;
}
