/*
 * XREFs of ?evaluate@_tip_FileSystemDropTargetTest@@QEAAXXZ @ 0x180129AC0
 * Callers:
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z @ 0x180129A50 (-test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_arc.c)
 *     ?evaluate@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801CD1E0 (-evaluate@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_FileSystemDropTargetTest::evaluate(_tip_FileSystemDropTargetTest *this, const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rdx
  char v4; // r10
  const char *v5; // r8
  const char *v6; // rax
  char v7; // r11
  char v8; // r11
  __int64 v9; // r9
  const char *v10; // r10
  char v11; // r11

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 0x4000;
LABEL_5:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 19) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::reentry", a2);
      if ( *(_BYTE *)(v2 + 152) != v7 )
        return;
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 4;
    }
    else if ( *((_BYTE *)this + 18) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::drop_completed", a2);
      if ( *(_BYTE *)(v2 + 152) != v8 )
        return;
      *(_BYTE *)(v2 + 152) = 1;
      *(_WORD *)(v2 + 154) = 2;
    }
    else
    {
      if ( !*((_BYTE *)this + 17) )
      {
        v10 = tip2::details::reason_string((tip2::details *)"reason::unexpected", a2);
        if ( *(_BYTE *)(v9 + 152) == v11 )
        {
          *(_QWORD *)(v9 + 160) = v10;
          *(_BYTE *)(v9 + 152) = 3;
          *(_WORD *)(v9 + 154) = 3;
        }
        return;
      }
      v3 = "reason::canceled";
      v4 = 114;
      v5 = "reason::canceled";
      do
      {
        v6 = ++v3;
        if ( v4 != 58 )
          v6 = v5;
        v4 = *v3;
        v5 = v6;
      }
      while ( *v3 );
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_BYTE *)(v2 + 152) = 1;
      *(_WORD *)(v2 + 154) = 1;
    }
    *(_QWORD *)(v2 + 160) = v6;
    return;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_5;
  }
}
