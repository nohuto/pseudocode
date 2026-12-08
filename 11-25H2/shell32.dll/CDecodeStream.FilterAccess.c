/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ
 * Callers:
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z
 *     ?Commit@CDecodeStream@@UEAAJK@Z
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Revert@CDecodeStream@@UEAAJXZ
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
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
      {
        return 2147500036LL;
      }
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
            SafeRelease<IViewSettings>((IUnknown *)this + 1);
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
