/*
 * XREFs of ?SysMmInitializeGlobal@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmLoadConfiguration@@YAXXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 *     SmmInitEtw
 */

void __fastcall SysMmInitializeGlobal(__int64 a1, __int64 a2)
{
  ULONG v2; // ebx
  NTSTATUS IommuInterface; // eax
  int v4; // eax

  SmmInitEtw(a1, a2);
  SmmLoadConfiguration();
  if ( (dword_14016D780 & 0x200) != 0 )
  {
    v2 = 3;
  }
  else
  {
    v2 = ((dword_14016D780 & 0x100) != 0) + 1;
  }
  IommuInterface = IoGetIommuInterfaceEx(v2, 0LL, &SmmGlobal);
  if ( IommuInterface < 0 )
  {
    WdLogSingleEntry2(3LL, v2, IommuInterface);
    SmmGlobal.Version = 0;
    WdLogGlobalForLineNumber = 90;
  }
  if ( (unsigned int)SmmGetIommuInterfaceVersion() >= 2 )
  {
    if ( SmmUseIommuV2Interface() || SmmUseIommuV3Interface() )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))SmmGlobal.V1.CreateDomain)(
             1LL,
             0LL,
             0LL,
             0LL,
             &qword_14016D778);
      if ( v4 >= 0 )
      {
        return;
      }
    }
    else
    {
      v4 = -1073741823;
    }
    WdLogSingleEntry1(3LL, v4);
    SmmGlobal.Version = 0;
    WdLogGlobalForLineNumber = 148;
  }
}
