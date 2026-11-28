/*
 * XREFs of ?GetUnsupportedLogicalViewIdsFromSupportedViewsEnum@@YA?AV?$vector@IV?$allocator@I@std@@@std@@W4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@@Z @ 0x18046E8AC
 * Callers:
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator() @ 0x18046E790 (_lambda_e54b78718d985680adc7a55e630cef36_--operator().c)
 * Callees:
 *     ?push_back@?$vector@IV?$allocator@I@std@@@std@@QEAAX$$QEAI@Z @ 0x18046E9AC (-push_back@-$vector@IV-$allocator@I@std@@@std@@QEAAX$$QEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GetUnsupportedLogicalViewIdsFromSupportedViewsEnum(_QWORD *a1, int a2)
{
  char v2; // di
  int v5; // [rsp+50h] [rbp+30h] BYREF

  v2 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( (a2 & 2) == 0 )
    {
      v5 = 28747;
      std::vector<unsigned int>::push_back(a1, &v5);
    }
    if ( (v2 & 4) == 0 )
    {
      v5 = 28748;
      std::vector<unsigned int>::push_back(a1, &v5);
    }
    if ( (v2 & 0x10) == 0 )
    {
      v5 = 28753;
      std::vector<unsigned int>::push_back(a1, &v5);
    }
    if ( (v2 & 0x20) == 0 )
    {
      v5 = 28754;
      std::vector<unsigned int>::push_back(a1, &v5);
    }
    if ( (v2 & 8) == 0 )
    {
      v5 = 28749;
      std::vector<unsigned int>::push_back(a1, &v5);
      v5 = 28751;
      std::vector<unsigned int>::push_back(a1, &v5);
      v5 = 28750;
      std::vector<unsigned int>::push_back(a1, &v5);
      v5 = 28752;
      std::vector<unsigned int>::push_back(a1, &v5);
    }
  }
  return a1;
}
