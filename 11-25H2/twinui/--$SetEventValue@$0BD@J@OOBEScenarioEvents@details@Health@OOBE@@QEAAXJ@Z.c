/*
 * XREFs of ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180399158
 * Callers:
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803989F8 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180399204 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180399288 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(__int64 a1, int a2)
{
  __int64 v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a1;
  LOBYTE(v6) = a2 < 0;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(a1, (char *)&qword_1804D0201 + 1, &v6);
  LODWORD(v6) = xmmword_1804D0270 + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v3, &xmmword_1804D0270, &v6);
  if ( a2 >= 0 )
  {
    if ( (_BYTE)qword_1804D0201 )
    {
      LOBYTE(v7) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v4, &qword_1804D0201, &v7);
    }
    if ( BYTE5(qword_1804D0201) )
    {
      LOBYTE(v7) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v4, (char *)&qword_1804D0201 + 5, &v7);
    }
  }
  else
  {
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v4, (char *)&xmmword_1804D0260 + 12, &v7);
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
}
