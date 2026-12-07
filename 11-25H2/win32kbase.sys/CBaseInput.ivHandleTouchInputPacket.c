/*
 * XREFs of ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     FindRimDevByName
 *     GreDeleteFastMutex
 *     IsRimObjectUnregistered
 *     rimGetCompleteFrameFromIVCompleteFrame
 *     RIMLockExclusive
 *     rimProcessCompleteFrame
 *     RIMUnlockExclusive
 */

__int64 __fastcall CBaseInput::ivHandleTouchInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // r15d
  void **i; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  const UNICODE_STRING *RimDevByName; // r14
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  char *v23; // rbx
  __int64 v24; // rcx
  PVOID Buffer; // [rsp+58h] [rbp+38h] BYREF
  char v26; // [rsp+68h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  Buffer = (PVOID)a2;
  *(_QWORD *)(a2 + 8) = a2 + v4;
  v6 = 1;
  for ( i = (void **)(a2 + 208); ; i = (void **)(v8 + 16) )
  {
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, i);
    if ( !*(_QWORD *)v9 )
    {
      break;
    }
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(*(_QWORD *)v9 + 8LL));
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(a2 + 216));
  if ( *(_DWORD *)(a2 + 224) == (_DWORD)v11 )
  {
    ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v26, v10, v11, v12);
    RIMLockExclusive((PULONG_PTR)(a3 + 104));
    if ( IsRimObjectUnregistered(a3) )
    {
      RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v26, v13, v14, v15);
      return 2LL;
    }
    RimDevByName = FindRimDevByName((PCUNICODE_STRING)a2, a3);
    RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
    if ( RimDevByName )
    {
      Buffer = 0LL;
      rimGetCompleteFrameFromIVCompleteFrame(a2, (__int64)RimDevByName, &Buffer);
      if ( Buffer )
      {
        RIMLockExclusive((PULONG_PTR)(a3 + 104));
        RIMLockExclusive((PULONG_PTR)(a3 + 760));
        rimProcessCompleteFrame(a3, (__int64)RimDevByName, (LARGE_INTEGER *)Buffer);
        RIMUnlockExclusive((unsigned __int64 *)(a3 + 760));
        RIMUnlockExclusive((unsigned __int64 *)(a3 + 104));
      }
    }
    else
    {
      v6 = 0;
    }
    ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v26, v18, v19, v20);
  }
  else
  {
    Buffer = 0LL;
    rimGetCompleteFrameFromIVCompleteFrame(a2, 0LL, &Buffer);
    v23 = (char *)Buffer;
    if ( Buffer )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 17896);
      *(_QWORD *)(v24 + 1424) = v23;
      CRIMBase::SensorDoWorkAndWait(v24, 0xEu);
      GreDeleteFastMutex(v23);
    }
  }
  return v6;
}
