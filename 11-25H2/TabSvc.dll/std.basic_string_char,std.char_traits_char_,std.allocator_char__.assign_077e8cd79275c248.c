/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 * Callers:
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     memcpy_0
 */

void **__fastcall std::string::assign(_QWORD *a1, char *Src, size_t Size)
{
  _QWORD *v5; // rbx
  char *v6; // rax
  __int64 v7; // rax
  void *v9; // rcx
  _BYTE *v10; // rax
  __int64 v11; // rax

  v5 = a1;
  if ( !Src )
  {
    goto LABEL_13;
  }
  v6 = a1[3] < 0x10uLL ? (char *)a1 : (char *)*a1;
  if ( Src < v6 )
  {
    goto LABEL_13;
  }
  if ( a1[3] >= 0x10uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  if ( (char *)a1 + v5[2] <= Src )
  {
LABEL_13:
    if ( Size == -1LL )
    {
      std::string::_Xlen((__int64)v5);
    }
    if ( v5[3] >= Size )
    {
      if ( !Size )
      {
        if ( v5[3] < 0x10uLL )
        {
          v10 = v5;
        }
        else
        {
          v10 = (_BYTE *)*v5;
        }
        v5[2] = 0LL;
        *v10 = 0;
        return (void **)v5;
      }
    }
    else
    {
      std::string::_Copy(v5, Size, v5[2]);
      if ( !Size )
      {
        return (void **)v5;
      }
    }
    if ( v5[3] < 0x10uLL )
    {
      v9 = v5;
    }
    else
    {
      v9 = (void *)*v5;
    }
    memcpy_0(v9, Src, Size);
    if ( v5[3] < 0x10uLL )
    {
      v11 = (__int64)v5;
    }
    else
    {
      v11 = *v5;
    }
    v5[2] = Size;
    *(_BYTE *)(v11 + Size) = 0;
    return (void **)v5;
  }
  if ( v5[3] < 0x10uLL )
  {
    v7 = (__int64)v5;
  }
  else
  {
    v7 = *v5;
  }
  return std::string::assign((void **)v5, (void **)v5, (unsigned __int64)&Src[-v7], Size);
}
