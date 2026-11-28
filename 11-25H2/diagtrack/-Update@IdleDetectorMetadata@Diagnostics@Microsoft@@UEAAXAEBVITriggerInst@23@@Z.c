/*
 * XREFs of ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180153D50
 * Callers:
 *     <none>
 * Callees:
 *     ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x18002BC8C (-DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A628 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026898C (-LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::Update(
        Microsoft::Diagnostics::IdleDetectorMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IdleDetectorMetadata *v3; // rbx
  __int64 v4; // rsi
  __int64 *v5; // r14
  bool v6; // al
  int v7; // edx
  _BYTE *v8; // rsi
  const char *v9; // r9
  int v10; // r8d
  int v11[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-50h]
  __int64 *v14; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-40h]
  const wchar_t *v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]
  _QWORD v18[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  _BYTE *v21; // [rsp+98h] [rbp+10h] BYREF
  int v22; // [rsp+A0h] [rbp+18h] BYREF
  int v23; // [rsp+A8h] [rbp+20h] BYREF

  v3 = this;
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                 + 48) )
  {
    v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 8)) )
    {
      *((_QWORD *)v3 + 23) = *((_QWORD *)a2 + 33);
      *((_QWORD *)v3 + 24) = 0LL;
      return;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 10)) )
    {
      *((_QWORD *)v3 + 24) = *((_QWORD *)a2 + 33) - *((_QWORD *)v3 + 23);
      *((_QWORD *)v3 + 23) = 0LL;
      return;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 12)) )
    {
      v16 = L"data";
      v17 = 4LL;
      v5 = (__int64 *)((char *)a2 + 16);
      v14 = v5;
      v15 = 0;
      JsonBuilder::find<>(v5, (__int64)v11, (__int64)&v14, (__int64)&v16);
      v16 = L"TargetState";
      v17 = 11LL;
      JsonBuilder::find<>(v5, (__int64)&v12, (__int64)v11, (__int64)&v16);
      if ( !v13 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x64,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v11[0]);
      v16 = L"EffectiveState";
      v17 = 14LL;
      JsonBuilder::find<>(v5, (__int64)&v14, (__int64)v11, (__int64)&v16);
      if ( !v15 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x67,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v11[0]);
      v18[0] = L"WakeFromState";
      v18[1] = 13LL;
      JsonBuilder::find<>(v5, (__int64)&v16, (__int64)v11, (__int64)v18);
      if ( !(_DWORD)v17 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v11[0]);
      LODWORD(v21) = 0;
      v22 = 0;
      v23 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*v12 + 4LL * v13, &v21) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x70,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v11[0]);
      if ( !ConvertToJsonUInt_unsigned_long_(*v14 + 4LL * v15, &v22) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v11[0]);
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v16 + 4LL * (unsigned int)v17, &v23) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v11[0]);
      v6 = (_DWORD)v21 == 6 && v22 == 5;
      *((_BYTE *)v3 + 176) = v6;
      if ( !v6 )
      {
        v7 = 2;
        if ( v23 == 2 || v23 == 3 || v23 == 4 )
        {
          v7 = 1;
        }
        else if ( v23 != 5 )
        {
          return;
        }
        goto LABEL_38;
      }
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 16)) )
      {
        v8 = (char *)v3 + 176;
        v21 = (char *)v3 + 176;
        if ( *((_BYTE *)v3 + 176) )
        {
          try
          {
            Microsoft::Diagnostics::IdleDetectorMetadata::LogMainPathHybridbootStats(v3);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x92,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
              v9);
            v3 = this;
            v8 = v21;
          }
          *v8 = 0;
          v7 = 3;
        }
        else
        {
          v7 = 0;
        }
        v10 = 120000;
        goto LABEL_39;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 18)) )
      {
        v7 = 4;
LABEL_38:
        v10 = 60000;
LABEL_39:
        Microsoft::Diagnostics::IdleDetector::DetectIdlePeriod((__int64)v3 + 200, v7, v10);
        return;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 14))
        || (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 20)) )
      {
        Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)v3 + 200));
      }
    }
  }
}
