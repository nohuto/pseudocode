/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180385960
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803849F0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int Error; // edi
  IUnknown *v5; // r14
  int v6; // ebp

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 60) = v3;
  if ( v3 )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 41);
    v6 = *((_DWORD *)this + 9) & 1;
    Error = CMarshaledInterface::Marshal(
              v3 + 2,
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              *((struct IUnknown **)this + 44),
              1);
    if ( Error >= 0 )
    {
      Error = SHGetIDListFromObject(v5, (LPITEMIDLIST *)v3 + 3);
      if ( Error >= 0 )
      {
        *((_DWORD *)v3 + 2) = v6;
        _InterlockedIncrement(*((volatile signed __int32 **)this + 60));
        if ( (unsigned int)SHQueueUserWorkItem(
                             CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                             *((_QWORD *)this + 60),
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 60));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
