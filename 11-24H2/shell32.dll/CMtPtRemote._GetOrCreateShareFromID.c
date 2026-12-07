/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 * Callees:
 *     ??0CShare@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CShare@@QEAAKXZ
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  CShare *v2; // rbx
  _RTL_RUN_ONCE *v3; // rax
  int *v4; // rsi
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax
  CShare *v9; // rax
  PWSTR v10; // rax
  PWSTR v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 232);
  if ( v4 )
  {
    v5 = *v4;
  }
  else
  {
    v5 = 0;
  }
  for ( i = 0; i < v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v7 + 232), i);
    v2 = (CShare *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[20], pszSrch) )
      {
        goto LABEL_22;
      }
      v2 = 0LL;
    }
  }
  if ( v2 )
  {
    goto LABEL_26;
  }
  v9 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    goto LABEL_25;
  }
  v2 = CShare::CShare(v9);
  if ( v2 )
  {
    v10 = StrDupW(pszSrch);
    *((_QWORD *)v2 + 20) = v10;
    if ( !v10 )
    {
      goto LABEL_24;
    }
    v11 = StrDupW(pszSrch);
    *((_QWORD *)v2 + 21) = v11;
    if ( !v11 )
    {
      goto LABEL_24;
    }
    while ( *v11 )
    {
      if ( *v11 == 92 )
      {
        *v11 = 35;
      }
      ++v11;
    }
    v12 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DPA_InsertPtr(*(HDPA *)(v12 + 232), 0x7FFFFFFF, v2) != -1 )
    {
LABEL_22:
      _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
      goto LABEL_26;
    }
  }
  if ( v2 )
  {
LABEL_24:
    CShare::Release(v2);
LABEL_25:
    v2 = 0LL;
  }
LABEL_26:
  v13 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
  return v2;
}
