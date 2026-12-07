/*
 * XREFs of ?GetDesktopTree@CComposition@@UEAAJU_LUID@@PEAPEAVCDesktopTree@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::GetDesktopTree(_RTL_CRITICAL_SECTION *this, struct _LUID a2, struct CDesktopTree **a3)
{
  _RTL_CRITICAL_SECTION *v3; // r15
  unsigned int v4; // r12d
  DWORD LowPart; // edi
  _QWORD *p_Type; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // r14
  bool v11; // of
  int v12; // et0
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LONG HighPart; // [rsp+5Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = this + 10;
  v4 = -2147023728;
  LowPart = a2.LowPart;
  *a3 = 0LL;
  EnterCriticalSection(this + 10);
  p_Type = &this[11].DebugInfo->Type;
  v9 = *(_QWORD **)&this[11].LockCount;
  while ( p_Type != v9 )
  {
    v10 = *p_Type;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*p_Type + 192LL))(*p_Type) )
    {
      break;
    }
    if ( *(_DWORD *)(v10 + 2632) == LowPart )
    {
      v11 = __OFSUB__(*(_DWORD *)(v10 + 2636), HighPart);
      if ( *(_DWORD *)(v10 + 2636) == HighPart )
      {
        v12 = _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        if ( (v12 < 0) ^ v11 | (v12 == 0) )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        *a3 = (struct CDesktopTree *)v10;
        v4 = 0;
        break;
      }
    }
    ++p_Type;
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v4;
}
