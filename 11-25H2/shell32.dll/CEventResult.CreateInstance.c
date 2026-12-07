/*
 * XREFs of ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CEventResult@@QEAAKXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CEventResult::CreateInstance(__int64 a1, struct CEventResult **a2)
{
  signed int Error; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  HANDLE EventW; // rax

  Error = -2147024882;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_6;
  }
  v4[1] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  *(_DWORD *)v4 = 1;
  *((_DWORD *)v4 + 5) = 1;
  *((_DWORD *)v4 + 4) = -2147467259;
  *a2 = (struct CEventResult *)v4;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v5[1] = EventW;
  if ( !EventW )
  {
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      return (unsigned int)Error;
    }
    CEventResult::Release(*a2);
LABEL_6:
    *a2 = 0LL;
    return (unsigned int)Error;
  }
  return 0;
}
