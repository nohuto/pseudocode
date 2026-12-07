/*
 * XREFs of ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAutomationCM::InvokeCommand(CAutomationCM *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb; // ebx
  LPCSTR *v6; // r14
  __int64 v7; // rdx
  struct _DSA *v8; // rcx
  int v9; // eax
  PVOID ItemPtr; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-30h]

  if ( !*((_DWORD *)this + 17) )
  {
    return 2147500037LL;
  }
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb = (int)a2->lpVerb;
  }
  else
  {
    lpVerb = 0;
    v6 = (LPCSTR *)off_180657278;
    do
    {
      if ( !lstrcmpiA(a2->lpVerb, *v6) )
      {
        break;
      }
      ++lpVerb;
      ++v6;
    }
    while ( !lpVerb );
  }
  if ( lpVerb )
  {
    if ( lpVerb == 1 && (v7 = *((_QWORD *)this + 7)) != 0 )
    {
      LODWORD(v12) = 0;
      return ShellExecCmdLine((__int64)a2->hwnd, v7, 0LL, 1LL, 0LL, v12);
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    v8 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      v9 = *(_DWORD *)v8;
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)this + 24) = v9;
    if ( v9 )
    {
      ItemPtr = DSA_GetItemPtr(v8, 0);
    }
    else
    {
      ItemPtr = 0LL;
    }
    v11 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 10) = ItemPtr;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, __int16, char *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL))(
             v11,
             *((unsigned int *)this + 16),
             &GUID_NULL,
             0LL,
             1,
             (char *)this + 80,
             0LL,
             0LL,
             0LL);
  }
}
