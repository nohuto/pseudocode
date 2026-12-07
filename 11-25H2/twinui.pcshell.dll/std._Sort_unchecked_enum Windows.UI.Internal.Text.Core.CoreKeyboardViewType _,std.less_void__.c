/*
 * XREFs of ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAW4123456@@0@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0U?$less@X@0@@Z
 *     ??$_Pop_heap_hole_by_index@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4123456@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@_J1$$QEAW4123456@U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     memmove_0
 */

void __fastcall std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        int *a1,
        int *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v8; // r8
  int *v9; // r14
  __int64 v10; // r9
  __int64 i; // rbp
  int *v12; // rsi
  int *j; // rbx
  int v14; // ebp
  int *v15; // rcx
  int *k; // rax
  __int64 v17; // [rsp+20h] [rbp-38h]
  int *v18; // [rsp+30h] [rbp-28h] BYREF
  int *v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  while ( 1 )
  {
    v8 = a2 - a1;
    if ( v8 <= 32 )
    {
      break;
    }
    if ( a3 <= 0 )
    {
      for ( i = ((char *)a2 - (char *)a1) >> 3;
            i > 0;
            std::_Pop_heap_hole_by_index<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::less<void>>(
              (__int64)a1,
              i,
              v8,
              &v20,
              v17) )
      {
        --i;
        LOBYTE(v17) = v4;
        v20 = a1[i];
      }
      v12 = a2 - 1;
      do
      {
        v20 = *v12;
        *v12 = *a1;
        LOBYTE(v17) = v4;
        std::_Pop_heap_hole_by_index<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::less<void>>(
          (__int64)a1,
          0LL,
          v12 - a1,
          &v20,
          v17);
        --v12;
      }
      while ( (__int64)(((unsigned __int64)v12 + 4LL - (_QWORD)a1) & 0xFFFFFFFFFFFFFFFCuLL) >= 8 );
      return;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      &v18,
      a1,
      a2,
      a4);
    v9 = v19;
    LOBYTE(v10) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v18 - (char *)a1) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)a2 - (char *)v19) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        v19,
        a2,
        a3,
        v10);
      a2 = v18;
    }
    else
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        a1,
        v18,
        a3,
        v10);
      a1 = v9;
    }
  }
  if ( a1 != a2 )
  {
    for ( j = a1 + 1; j != a2; ++j )
    {
      v14 = *j;
      v15 = j;
      if ( *j >= *a1 )
      {
        for ( k = j; v14 < *--k; v15 = k )
        {
          *v15 = *k;
        }
        *v15 = v14;
      }
      else
      {
        memmove_0(a1 + 1, a1, (char *)j - (char *)a1);
        *a1 = v14;
      }
    }
  }
}
