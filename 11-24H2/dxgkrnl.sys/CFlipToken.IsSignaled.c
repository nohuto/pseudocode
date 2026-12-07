/*
 * XREFs of ?IsSignaled@CFlipToken@@UEBA_NXZ
 * Callers:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CFlipToken::IsSignaled(CFlipToken *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx

  IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
  v3 = *((_QWORD *)this + 13);
  v4 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v3 || !*((_BYTE *)this + 578) )
    {
      return 0;
    }
    else
    {
      v5 = *((_QWORD *)this + 77);
      return !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5) != 0;
    }
  }
  else
  {
    if ( !v3 )
    {
      return *((_BYTE *)this + 578) != 0;
    }
    return v4;
  }
}
