/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180439740
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_Sort @ 0x18011F6F8 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18043A5F8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043A96C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043ACA4 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v1; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 i; // r14
  int *v10; // rcx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 14);
    v12 = 0;
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v12);
    if ( (int)result >= 0 )
    {
      if ( v12 <= 1 )
        goto LABEL_21;
      v5 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v5 )
        DPA_Sort(v5, CSuggestFilterWorker::s_CompareFilter, (LPARAM)v1);
      result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v1);
      if ( (int)result >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 68) & 1) == 0 || (result = CSuggestFilterWorker::_CheckFilters(v1), (int)result >= 0) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v8 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v10 = (int *)*((_QWORD *)this + 19);
                if ( v10 )
                {
                  v11 = *v10;
                }
                else
                {
                  v11 = 0;
                  v10 = 0LL;
                }
                if ( v8 >= v11 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *((_QWORD *)v10 + 1)));
                ++v8;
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
