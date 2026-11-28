/*
 * XREFs of ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z @ 0x180421DB4
 * Callers:
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x180422654 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCalendarControl::_GetDateRangeFromCondition(
        CCalendarControl *this,
        struct ICondition *a2,
        struct _SYSTEMTIME *a3,
        struct _SYSTEMTIME *a4)
{
  HRESULT Error; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  int v15; // [rsp+40h] [rbp-19h] BYREF
  FILETIME pftOut; // [rsp+48h] [rbp-11h] BYREF
  int v17; // [rsp+50h] [rbp-9h] BYREF
  int v18; // [rsp+54h] [rbp-5h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-1h] BYREF
  LPSYSTEMTIME lpSystemTime[2]; // [rsp+70h] [rbp+17h]

  v17 = 0;
  *a3 = 0LL;
  *a4 = 0LL;
  Error = -2147024809;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v17) >= 0 && !v17 )
  {
    lpVtbl = a2->lpVtbl;
    v13 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->GetSubConditions)(
           a2,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v13) >= 0 )
    {
      v18 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v18) >= 0 && v18 == 2 )
      {
        Error = 0;
        lpSystemTime[0] = a3;
        v9 = 0LL;
        lpSystemTime[1] = a4;
        do
        {
          if ( (unsigned int)v9 >= 2 )
            break;
          v14 = 0LL;
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                    v13,
                    (unsigned int)v9,
                    &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
                    &v14);
          if ( Error >= 0 )
          {
            v15 = 0;
            memset(&propvar, 0, sizeof(propvar));
            Error = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, PROPVARIANT *))(*(_QWORD *)v14 + 128LL))(
                      v14,
                      0LL,
                      &v15,
                      &propvar);
            if ( Error >= 0 )
            {
              pftOut = 0LL;
              Error = PropVariantToFileTime(&propvar, 1, &pftOut);
              if ( Error >= 0 )
              {
                v10 = v15;
                if ( v15 == 3 )
                {
                  v10 = 5;
                  v11 = pftOut.dwLowDateTime + ((unsigned __int64)pftOut.dwHighDateTime << 32) - 864000000000LL;
                  v15 = 5;
                  pftOut.dwLowDateTime -= 711573504;
                  pftOut.dwHighDateTime = HIDWORD(v11);
                }
                if ( !(_DWORD)v9 && v10 == 6 || (_DWORD)v9 == 1 && v10 == 5 )
                {
                  if ( FileTimeToSystemTime(&pftOut, lpSystemTime[v9]) )
                    Error = 0;
                  else
                    Error = ResultFromKnownLastError();
                }
                else
                {
                  Error = -2147024809;
                }
              }
              PropVariantClear(&propvar);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( Error >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)Error;
}
