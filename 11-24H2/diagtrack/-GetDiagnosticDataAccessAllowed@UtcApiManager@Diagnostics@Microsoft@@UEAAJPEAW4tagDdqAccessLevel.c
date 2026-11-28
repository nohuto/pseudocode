/*
 * XREFs of ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x18024A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023D35C (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetDiagnosticDataAccessAllowed(
        Microsoft::Diagnostics::UtcApiManager *this,
        enum tagDdqAccessLevel *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v3 = Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(this, (enum tagDdqAccessLevel *)&v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_DWORD *)a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
