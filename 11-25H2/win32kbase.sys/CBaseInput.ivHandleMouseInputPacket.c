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
  __int64 MouseProcessor; // rax
  __int64 v20; // rbx
  _QWORD *v21; // rbp
  int v22; // ebx
  UNICODE_STRING *RimDevByName; // rax
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF
  __int64 v25; // [rsp+68h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 16);
  v24 = a2;
  v6 = 1;
  if ( (v3 & 4) != 0 )
  {
    *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&v24, (void **)(a2 + 24));
  EnterSharedCrit(1LL, 1LL, v7);
  v12 = 0LL;
  while ( (unsigned int)v12 < *(_DWORD *)(a2 + 32) )
  {
    v13 = *(_QWORD *)(a2 + 24) + 48 * v12;
    LODWORD(v25) = *(_DWORD *)(v13 + 20);
    v14 = *(_DWORD *)(v13 + 24);
    v24 = 0LL;
    v15 = *(_QWORD *)(v13 + 32);
    HIDWORD(v25) = v14;
    if ( !(unsigned int)ApiSetTransformPointForIvSpatialInput(v15, v25, (__int64)&v24, v11) )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
      return 0LL;
    }
    v12 = (unsigned int)(v12 + 1);
    *(_QWORD *)(v13 + 20) = v24;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 36);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v18, v17);
    if ( MouseProcessor )
    {
      v20 = MouseProcessor + 4576;
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(MouseProcessor + 4576), 0);
      *(_QWORD *)(v20 + 8) = v24;
      *(_BYTE *)(v20 + 16) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v20, 0);
    }
  }
  v21 = 0LL;
  v22 = *(_DWORD *)(a2 + 16) & 2;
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
      if ( v22 )
      {
        v21 = *(_QWORD **)&RimDevByName[2].Length;
        if ( v21 )
        {
          v21 = (_QWORD *)v21[9];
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
  if ( v22 )
  {
    DeliverSynthesizedMouseInput((const struct _IVMouseInputPacket *)a2, v21);
  }
  return v6;
}
