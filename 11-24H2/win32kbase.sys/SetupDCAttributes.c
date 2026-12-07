/*
 * XREFs of ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 *     HmgPentryFromPobj
 */

void __fastcall SetupDCAttributes(struct DC *this, struct _DC_ATTR *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  char v10; // cl

  v4 = HmgPentryFromPobj(this);
  DC::RestoreAttributes(this, a2);
  v6 = 0LL;
  if ( a2 )
  {
    CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v5);
    v8 = CurrentProcessWin32Process;
    if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
    {
      KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
    }
    if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
    {
      v6 = (unsigned int)__ROR4__((unsigned int)a2 ^ *((_DWORD *)v8 + 70), v8[35] & 0x1F);
    }
    else
    {
      if ( (*((_DWORD *)v8 + 69) & 0x20) != 0 )
      {
        v10 = *((_DWORD *)v8 + 70);
        v9 = *((unsigned int *)v8 + 70);
      }
      else
      {
        v9 = v8[35];
        v10 = v9;
      }
      v6 = __ROR8__((unsigned __int64)a2 ^ v9, v10 & 0x3F);
    }
  }
  *(_QWORD *)(v4 + 16) = v6;
}
