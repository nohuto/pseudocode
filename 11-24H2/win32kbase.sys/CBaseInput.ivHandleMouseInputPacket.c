/*
 * XREFs of ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     ApiSetTransformPointForIvSpatialInput
 *     EnterSharedCrit
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::ivHandleMouseInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rbp
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 MouseProcessor; // rax
  __int64 v21; // rbx
  _QWORD *v22; // rbp
  int v23; // ebx
  UNICODE_STRING *RimDevByName; // rax
  __int64 v25; // [rsp+58h] [rbp+10h] BYREF
  __int64 v26; // [rsp+68h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 16);
  v25 = a2;
  v6 = 1;
  if ( (v3 & 4) != 0 )
  {
    *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&v25, (void **)(a2 + 24));
  EnterSharedCrit(1LL, 1LL, v7);
  v12 = 0LL;
  while ( (unsigned int)v12 < *(_DWORD *)(a2 + 32) )
  {
    v13 = *(_QWORD *)(a2 + 24) + 48 * v12;
    LODWORD(v26) = *(_DWORD *)(v13 + 20);
    v14 = *(_DWORD *)(v13 + 24);
    v25 = 0LL;
    v15 = *(_QWORD *)(v13 + 32);
    HIDWORD(v26) = v14;
    if ( !(unsigned int)ApiSetTransformPointForIvSpatialInput(v15, v26, (__int64)&v25, v11) )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
      return 0LL;
    }
    v12 = (unsigned int)(v12 + 1);
    *(_QWORD *)(v13 + 20) = v25;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    v25 = *(_QWORD *)(a2 + 36);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v18, v17, v19);
    if ( MouseProcessor )
    {
      v21 = MouseProcessor + 4568;
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(MouseProcessor + 4568), 0);
      *(_QWORD *)(v21 + 8) = v25;
      *(_BYTE *)(v21 + 16) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v21, 0);
    }
  }
  v22 = 0LL;
  v23 = *(_DWORD *)(a2 + 16) & 2;
  if ( (*(_DWORD *)(a2 + 16) & 4) != 0 )
  {
    RIMLockExclusive((PULONG_PTR)(a3 + 104));
    if ( IsRimObjectUnregistered(a3) )
    {
      RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      return 2LL;
    }
    RimDevByName = (UNICODE_STRING *)FindRimDevByName((PCUNICODE_STRING)a2, a3);
    if ( RimDevByName )
    {
      if ( v23 )
      {
        v22 = *(_QWORD **)&RimDevByName[2].Length;
        if ( v22 )
        {
          v22 = (_QWORD *)v22[9];
        }
      }
      else
      {
        DeliverMouseInputToRIM(
          (const struct _IVMouseInputPacket *)a2,
          (struct RawInputManagerObject *)a3,
          (struct RIMDEV *)RimDevByName);
      }
    }
    else
    {
      v6 = 0;
    }
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
  }
  if ( v23 )
  {
    DeliverSynthesizedMouseInput((const struct _IVMouseInputPacket *)a2, v22);
  }
  return v6;
}
