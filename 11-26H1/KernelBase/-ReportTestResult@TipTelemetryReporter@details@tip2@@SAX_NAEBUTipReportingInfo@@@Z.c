/*
 * XREFs of ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18012036C
 * Callers:
 *     TestReport @ 0x180120F50 (TestReport.c)
 * Callees:
 *     ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016E914 (--$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 */

void __fastcall tip2::details::TipTelemetryReporter::ReportTestResult(
        char a1,
        const struct TipReportingInfo *a2,
        __int64 a3)
{
  char v3; // cl
  char v4; // r11
  bool v5; // al
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // r8
  char v9; // al
  int v10; // ecx

  if ( a1 )
  {
    v3 = *((_BYTE *)a2 + 40);
    v4 = 1;
    LOBYTE(a3) = 3;
    v5 = ((v3 - 1) & 0xFC) == 0 && v3 != 3;
    if ( !v5 || (v6 = *((_DWORD *)a2 + 4), (v6 & 0x108) != 0) )
    {
      v6 = *((_DWORD *)a2 + 4);
      if ( v3 != 3 || (v6 & 0x82) != 0 )
        v4 = 0;
    }
    v7 = v6 & 0x100800;
    if ( v4 )
    {
      if ( v7 )
      {
        if ( (v6 & 0x2000) != 0 )
        {
          if ( v3 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177677>(a2);
          }
          else if ( v3 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177676>(a2, a2, a3);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177676>(a2, a2, a3);
          }
        }
        else if ( v3 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177669>(a2);
        }
        else if ( v3 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177668>(a2, a2, a3);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177668>(a2, a2, a3);
        }
      }
      else if ( (v6 & 0x1000) != 0 )
      {
        if ( (v6 & 0x2000) != 0 )
        {
          if ( v3 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177675>(a2);
          }
          else if ( v3 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177674>(a2, a2, a3);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177674>(a2, a2, a3);
          }
        }
        else if ( v3 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177667>(a2);
        }
        else if ( v3 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177666>(a2, a2, a3);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177666>(a2, a2, a3);
        }
      }
      else if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177673>(a2);
        }
        else if ( v3 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177672>(a2, a2, a3);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177672>(a2, a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177665>((__int64)a2);
      }
      else if ( v3 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177664>(a2, a2, a3);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177664>((__int64)a2);
      }
    }
    else if ( v7 )
    {
      if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088845>(a2);
        }
        else if ( v3 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088844>(a2, a2, a3);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088844>(a2, a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088837>(a2);
      }
      else if ( v3 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088836>(a2, a2, a3);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088836>((__int64)a2);
      }
    }
    else if ( (v6 & 0x1000) != 0 )
    {
      if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088843>(a2);
        }
        else if ( v3 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088842>(a2, a2, a3);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088842>(a2, a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088835>(a2);
      }
      else if ( v3 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088834>(a2, a2, a3);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088834>(a2, a2, a3);
      }
    }
    else if ( (v6 & 0x2000) != 0 )
    {
      if ( v3 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088841>(a2);
      }
      else if ( v3 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088840>(a2, a2, a3);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088840>(a2, a2, a3);
      }
    }
    else if ( v3 == 3 )
    {
      tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088833>(a2);
    }
    else if ( v3 == 2 )
    {
      tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088832>(a2, a2, a3);
    }
    else
    {
      tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088832>(a2, a2, a3);
    }
  }
  else
  {
    v8 = *((unsigned int *)a2 + 4);
    if ( (v8 & 0x800) == 0 )
    {
      v9 = *((_BYTE *)a2 + 40);
      v10 = *((_DWORD *)a2 + 4) & 0x2000;
      if ( (v8 & 0x100000) != 0 )
      {
        LOBYTE(v8) = 3;
        if ( v10 )
        {
          if ( v9 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,13>(a2, a2, v8);
          }
          else if ( v9 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,12>(a2, a2, v8);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,12>(a2, a2, v8);
          }
        }
        else if ( v9 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,5>(a2, a2, v8);
        }
        else if ( v9 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,4>(a2, a2, v8);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,4>(a2, a2, v8);
        }
      }
      else
      {
        LOBYTE(v8) = 3;
        if ( (*((_DWORD *)a2 + 4) & 0x1000) != 0 )
        {
          if ( v10 )
          {
            if ( v9 == 3 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<2,11>(a2, a2, v8);
            }
            else if ( v9 == 2 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<3,10>(a2, a2, v8);
            }
            else
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<5,10>(a2, a2, v8);
            }
          }
          else if ( v9 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,3>(a2, a2, v8);
          }
          else if ( v9 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,2>(a2, a2, v8);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,2>(a2, a2, v8);
          }
        }
        else if ( v10 )
        {
          if ( v9 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,9>(a2, a2, v8);
          }
          else if ( v9 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,8>(a2, a2, v8);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,8>(a2, a2, v8);
          }
        }
        else if ( v9 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,1>(a2, a2, v8);
        }
        else if ( v9 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,0>(a2, a2, v8);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,0>((int *)a2);
        }
      }
    }
  }
}
