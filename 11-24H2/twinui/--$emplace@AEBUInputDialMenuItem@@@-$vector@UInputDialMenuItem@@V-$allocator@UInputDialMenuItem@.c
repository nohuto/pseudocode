/*
 * XREFs of ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18010F054
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1800BC8D4 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD30 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18009AF4C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70B0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18010E354 (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023E0A8 (--$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023EAE4 (--$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802411B8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

_QWORD *__fastcall std::vector<InputDialMenuItem>::emplace<InputDialMenuItem const &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const struct InputDialMenuItem *a4)
{
  __int64 v4; // r14
  _BYTE v9[168]; // [rsp+28h] [rbp-B0h] BYREF

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    *a2 = std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(a1, a3, a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>(a1, a4);
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v9, a4);
      InputDialMenuItem::InputDialMenuItem(v4, v4 - 168);
      a1[1] += 168LL;
      std::_Move_backward_unchecked<InputDialMenuItem *,InputDialMenuItem *>(a3, v4 - 168, v4);
      InputDialMenuItem::operator=(a3, v9);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v9);
    }
    *a2 = a3;
  }
  return a2;
}
