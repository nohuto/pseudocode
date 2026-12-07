/*
 * XREFs of ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callers:
 *     ?ReadKnobFromKey@ExecutionContextCpuKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadKnobFromKey@InterfaceProfileKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callees:
 *     ?QueryValueUlong64@KRegKey@@QEAAJPEB_WPEA_K@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 *     ?ValidateKnobValue@KnobCollection@@QEAAJAEA_KAEBUKnobDescriptor@@@Z
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall RegistryKnobCollection::ReadKnobFromKey(
        RegistryKnobCollection *this,
        KRegKey *a2,
        const struct KnobDescriptor *a3,
        struct KnobState *a4)
{
  ConfigKnobFlag Flags; // eax
  wchar_t *Name; // rdx
  unsigned int ValueUlong64; // ebx
  unsigned __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  Flags = a3->Flags;
  v12[0] = 0LL;
  Name = (wchar_t *)a3->Name;
  if ( (Flags & 4) != 0 )
  {
    ValueUlong64 = KRegKey::QueryValueUlong64(a2, Name, v12);
  }
  else
  {
    v13 = 0;
    ValueUlong64 = KRegKey::QueryValueUlong(a2, Name, &v13);
    v12[0] = v13;
  }
  if ( !ValueUlong64 )
  {
    ValueUlong64 = KnobCollection::ValidateKnobValue(this, v12, a3);
    if ( !ValueUlong64 )
    {
      *(_QWORD *)a4 = v12[0];
      return 0LL;
    }
  }
  if ( ValueUlong64 == -1073741772 )
  {
    return 3221226021LL;
  }
  if ( ValueUlong64 == -1073741789 || ValueUlong64 == -1073741788 || ValueUlong64 == -1073739509 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xCu,
        (LPGUID)&WPP_5727a9fad38f371d27467642e4002c95_Traceguids,
        a3->Name,
        ValueUlong64);
    }
    return 3221226021LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xDu,
      (LPGUID)&WPP_5727a9fad38f371d27467642e4002c95_Traceguids,
      a3->Name,
      ValueUlong64);
  }
  return ValueUlong64;
}
