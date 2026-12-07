/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int Error; // edi
  IUnknown *v5; // r14
  int v6; // ebp
  __int64 v8; // [rsp+30h] [rbp-28h]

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
        LODWORD(v8) = 16;
        if ( (unsigned int)SHQueueUserWorkItem(
                             (__int64)CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                             *((_QWORD *)this + 60),
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             v8) )
        {
          return 0;
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
          return (unsigned int)Error;
        }
      }
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 60));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
