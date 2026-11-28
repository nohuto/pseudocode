/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180104430
 * Callers:
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180104380 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1801043D0 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x18042EF10 (-Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UEAAJK@Z @ 0x18042F030 (-Commit@CDecodeStream@@UEAAJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x18042F070 (-CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18042FD10 (-LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CDecodeStream@@UEAAJXZ @ 0x18042FF90 (-Revert@CDecodeStream@@UEAAJXZ.c)
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1804306E0 (-SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180430720 (-UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x180430780 (-Write@CDecodeStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _QWORD *v4; // rsi
  __int64 v6; // rcx
  HRESULT v7; // edi

  v2 = 0;
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 184);
    if ( v6 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == 1 )
        return 2147500036LL;
    }
  }
  v4 = (_QWORD *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    if ( *((_WORD *)this + 20) )
    {
      if ( PathIsURLW((LPCWSTR)this + 20) )
      {
        return (unsigned int)-2147467263;
      }
      else
      {
        v7 = SHCreateStreamOnFileEx((LPCWSTR)this + 20, 0x40u, 0, 0, 0LL, (IStream **)this + 1);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 40LL))(
                 *v4,
                 *((_QWORD *)this + 4),
                 0LL,
                 0LL);
          if ( v7 < 0 )
          {
            SafeRelease<IViewSettings>((__int64 *)this + 1);
          }
          else if ( !*v4 )
          {
            return (unsigned int)ResultFromKnownLastError();
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return (unsigned int)v7;
  }
  return v2;
}
