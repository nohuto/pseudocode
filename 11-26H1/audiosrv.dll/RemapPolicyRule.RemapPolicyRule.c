/*
 * XREFs of ??0RemapPolicyRule@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCommunicationsRemapPolicyRule@@UIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Details@WRL@Microsoft@@YAJPEAPEAUIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Z
 *     ??$MakeAndInitialize@VRemapPolicyRule@@UIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Details@WRL@Microsoft@@YAJPEAPEAUIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Z
 * Callees:
 *     ??0PolicyRule@@QEAA@XZ
 */

RemapPolicyRule *__fastcall RemapPolicyRule::RemapPolicyRule(RemapPolicyRule *this)
{
  PolicyRule::PolicyRule(this);
  *(_QWORD *)this = &RemapPolicyRule::`vftable';
  return this;
}
