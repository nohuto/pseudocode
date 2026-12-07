/*
 * XREFs of ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callers:
 *     ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 *     ?StartIdle@CChainingHelper@@QEAAXPEBVCInteractionTrackerBase@@PEBVCManipulation@@@Z
 * Callees:
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_10_::_lambda_3___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_8_::_lambda_2___
 */

void __fastcall CChainingHelper::UpdateConfigurationIfDirty(CChainingHelper *this)
{
  char v1; // al
  CChainingHelper *v2; // rbx
  int v3; // eax
  char v4; // r8
  CChainingHelper *v5; // rdx
  __int64 v6; // r9
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  CChainingHelper *v8; // [rsp+50h] [rbp+10h] BYREF
  int v9; // [rsp+58h] [rbp+18h] BYREF
  CChainingHelper *v10; // [rsp+60h] [rbp+20h] BYREF

  v1 = *((_BYTE *)this + 36);
  v2 = this;
  if ( (v1 & 1) != 0 )
  {
    v3 = 0;
    v4 = 0;
    v9 = 0;
    LOBYTE(this) = 0;
    LOBYTE(v8) = 0;
    v5 = v2;
    v6 = 3LL;
    do
    {
      if ( (*(_BYTE *)v5 & 1) != 0 )
      {
        v3 |= *((_DWORD *)v5 + 1);
        v9 = v3;
        v4 |= (*(_BYTE *)v5 & 2) != 0;
        LOBYTE(this) = 1;
        LOBYTE(v8) = v4;
      }
      v5 = (CChainingHelper *)((char *)v5 + 12);
      --v6;
    }
    while ( v6 );
    if ( (_BYTE)this )
    {
      v7[0] = v2;
      v7[1] = &v8;
      v7[2] = &v9;
      CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_8_::_lambda_2___(
        (__int64)this,
        (__int64)v7);
    }
    else
    {
      v10 = v2;
      CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_10_::_lambda_3___(
        (__int64)this,
        (__int64 *)&v10);
    }
    *((_BYTE *)v2 + 36) &= ~1u;
    v1 = *((_BYTE *)v2 + 36);
  }
  if ( (v1 & 2) != 0 )
  {
    v8 = v2;
    CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___(
      (__int64)this,
      (__int64 *)&v8);
    *((_BYTE *)v2 + 36) &= ~2u;
  }
}
