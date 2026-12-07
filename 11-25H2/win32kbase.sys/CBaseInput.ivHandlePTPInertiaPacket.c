/*
 * XREFs of ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall CBaseInput::ivHandlePTPInertiaPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  const UNICODE_STRING *RimDevByName; // rax
  unsigned __int64 *v12; // rcx
  const UNICODE_STRING *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 UserSessionState; // rax
  char v19; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  v6 = 1;
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v19, a2, a3, a4);
  RIMLockExclusive((PULONG_PTR)(a3 + 104));
  v7 = 0LL;
  if ( IsRimObjectUnregistered(a3) )
  {
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
    v6 = 2;
  }
  else
  {
    RimDevByName = FindRimDevByName((PCUNICODE_STRING)a2, a3);
    v12 = (unsigned __int64 *)(a3 + 104);
    v13 = RimDevByName;
    RIMUnlockExclusive(v12);
    if ( v13 )
    {
      v15 = *(_QWORD *)&v13[30].Length;
      if ( v15 && *(_DWORD *)(v15 + 24) == 7 )
      {
        v16 = *(_QWORD *)&v13[2].Length;
        if ( v16 )
        {
          v7 = *(_QWORD *)(v16 + 72);
        }
        UserSessionState = W32GetUserSessionState(v14, v8);
        CHidInput::ProcessPTPInertiaActions(*(CHidInput **)(UserSessionState + 17896), v7, *(_QWORD *)(a2 + 16));
      }
    }
    else
    {
      v6 = 0;
    }
  }
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v19, v8, v9, v10);
  return v6;
}
