/*
 * XREFs of ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     __security_check_cookie
 */

void __fastcall KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
        KeyboardHosting::TabTipAdapterPolicy *this,
        struct Windows::Foundation::Point *a2,
        unsigned int a3)
{
  bool v4; // cf
  float v6; // xmm8_4
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  float v10; // xmm6_4
  float v11; // xmm7_4
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rax
  float v15; // xmm1_4
  unsigned int v16; // [rsp+28h] [rbp-89h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-81h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-59h] BYREF
  int v20; // [rsp+60h] [rbp-51h]
  float v21; // [rsp+74h] [rbp-3Dh]
  float v22; // [rsp+78h] [rbp-39h]
  float v23; // [rsp+7Ch] [rbp-35h]
  float v24; // [rsp+80h] [rbp-31h]

  v4 = *((_BYTE *)this + 620) != 0;
  v16 = a3;
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)this + (v4 ? 320LL : 232LL), (__int64)v19);
  v6 = (float)v20;
  v8 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                    (__int64 *)this + 75,
                    (__int64)v17,
                    &v16,
                    v7);
  v9 = std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
         (__int64 *)this + 73,
         (__int64)v18,
         &v16);
  v10 = *(float *)(v8 + 32);
  v11 = *(float *)(*(_QWORD *)v9 + 32LL);
  v13 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                     (__int64 *)this + 75,
                     (__int64)v18,
                     &v16,
                     v12);
  v14 = std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
          (__int64 *)this + 73,
          (__int64)v17,
          &v16);
  v15 = (float)((float)((float)((float)(v6 * v23) / 100.0) - v10) * v11) + v21;
  *((float *)a2 + 1) = (float)((float)((float)((float)(v6 * v24) / 100.0) - *(float *)(v13 + 36))
                             * *(float *)(*(_QWORD *)v14 + 36LL))
                     + v22;
  *(float *)a2 = v15;
}
