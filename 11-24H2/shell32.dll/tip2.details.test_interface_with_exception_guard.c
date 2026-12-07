/*
 * XREFs of ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z
 * Callers:
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
 * Callees:
 *     ?evaluate@_tip_FileSystemDropTargetTest@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall tip2::details::test_interface_with_exception_guard(
        _tip_FileSystemDropTargetTest *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  void (__fastcall *v6)(_tip_FileSystemDropTargetTest *, const char *); // rax
  char result; // al

  try
  {
    v5 = *(_QWORD *)a1;
    if ( a2 )
    {
      (*(void (**)(void))(v5 + 8))();
      return 1;
    }
    if ( a4 )
    {
      v6 = *(void (__fastcall **)(_tip_FileSystemDropTargetTest *, const char *))(v5 + 16);
    }
    else if ( a5 )
    {
      v6 = *(void (__fastcall **)(_tip_FileSystemDropTargetTest *, const char *))(v5 + 24);
    }
    else
    {
      v6 = *(void (__fastcall **)(_tip_FileSystemDropTargetTest *, const char *))v5;
      if ( v6 == _tip_FileSystemDropTargetTest::evaluate )
      {
        _tip_FileSystemDropTargetTest::evaluate(a1, (const char *)_tip_FileSystemDropTargetTest::evaluate);
        return 1;
      }
    }
    ((void (*)(void))v6)();
    return 1;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
