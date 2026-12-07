/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Sort
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this, const struct _GUID *a2)
{
  CSuggestFilterWorker *v2; // rdi
  __int64 result; // rax
  __int64 v5; // rcx
  struct _DPA *v6; // rcx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 i; // r14
  int *v11; // rcx
  int v12; // edx
  int v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 14);
    v13 = 0;
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v13);
    if ( (int)result >= 0 )
    {
      if ( v13 <= 1 )
      {
        goto LABEL_21;
      }
      v6 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v6 )
      {
        DPA_Sort(v6, (PFNDACOMPARE)CSuggestFilterWorker::s_CompareFilter, (LPARAM)v2);
      }
      result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v2);
      if ( (int)result >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 68) & 1) == 0 || (result = CSuggestFilterWorker::_CheckFilters(v2), (int)result >= 0) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v9 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v11 = (int *)*((_QWORD *)this + 19);
                if ( v11 )
                {
                  v12 = *v11;
                }
                else
                {
                  v12 = 0;
                  v11 = 0LL;
                }
                if ( v9 >= v12 || (int)result < 0 )
                {
                  break;
                }
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *((_QWORD *)v11 + 1)));
                ++v9;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
