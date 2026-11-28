/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805CCB2C
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShare@@QEAA@XZ @ 0x1805CC020 (--0CShare@@QEAA@XZ.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x1805CC620 (-Release@CShare@@QEAAKXZ.c)
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  CShare *v2; // rbx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int *v6; // rsi
  int v7; // esi
  int i; // edi
  __int64 v9; // rax
  LPCWSTR *Ptr; // rax
  CShare *v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v3 + 7);
  v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 232);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v9 + 232), i);
    v2 = (CShare *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[20], pszSrch) )
        goto LABEL_22;
      v2 = 0LL;
    }
  }
  if ( v2 )
    goto LABEL_26;
  v11 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v11 )
    goto LABEL_25;
  v2 = CShare::CShare(v11);
  if ( v2 )
  {
    v12 = StrDupW(pszSrch);
    *((_QWORD *)v2 + 20) = v12;
    if ( !v12 )
      goto LABEL_24;
    v13 = StrDupW(pszSrch);
    *((_QWORD *)v2 + 21) = v13;
    if ( !v13 )
      goto LABEL_24;
    while ( 1 )
    {
      v14 = *v13;
      if ( !(_WORD)v14 )
        break;
      if ( (_WORD)v14 == 92 )
        *v13 = 35;
      ++v13;
    }
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    if ( DPA_InsertPtr(*(HDPA *)(v15 + 232), 0x7FFFFFFF, v2) != -1 )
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
  v16 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
  return v2;
}
