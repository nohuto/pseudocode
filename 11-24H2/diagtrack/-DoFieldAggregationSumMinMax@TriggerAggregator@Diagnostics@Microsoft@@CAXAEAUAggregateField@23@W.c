/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011E180
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@VFieldAggregationMode@23@@Z @ 0x18011E0F0 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@A.c)
 *     ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802D1C94 (-MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23.c)
 * Callees:
 *     ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011E324 (--$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011E45C (--$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011E570 (--$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x180177430 (--$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CEE5C (--$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CEF84 (--$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CF09C (--$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CF1C8 (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CF2E4 (--$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CF3BC (--$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        __int64 a1,
        int a2,
        _QWORD *a3,
        char a4)
{
  _QWORD *v4; // rax
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  switch ( a2 )
  {
    case 246:
      switch ( *a3 )
      {
        case 8LL:
LABEL_3:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>(
                   a1,
                   v4,
                   a3);
        case 4LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
                   a1,
                   v4,
                   a3);
        case 2LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(
                   a1,
                   v4,
                   a3);
        case 1LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned char>(
                   a1,
                   v4,
                   a3);
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3D6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v6);
      }
    case 247:
      switch ( *a3 )
      {
        case 8LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<__int64>(a1, v4, a3);
        case 4LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<long>(a1, v4, a3);
        case 2LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<short>(a1, v4, a3);
        case 1LL:
          LOBYTE(a3) = a4;
          return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<char>(a1, v4, a3);
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3BE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v6);
      }
    case 248:
      if ( *a3 == 8LL )
      {
        LOBYTE(a3) = a4;
        return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<double>(a1, v4, a3);
      }
      else
      {
        if ( *a3 != 4LL )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v6);
        LOBYTE(a3) = a4;
        return Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<float>(a1, v4, a3);
      }
    case 250:
      if ( *a3 != 8LL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3F2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x70C,
          v6);
      goto LABEL_3;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007070CLL,
        v6);
  }
}
