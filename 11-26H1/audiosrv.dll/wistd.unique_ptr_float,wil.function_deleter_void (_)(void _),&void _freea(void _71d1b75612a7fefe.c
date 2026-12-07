/*
 * XREFs of ??1?$unique_ptr@MU?$function_deleter@P6AXPEAX@Z$1?_freea@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     __lambda_cff75257ec3e3e5c99abce1cd1b4144f_::operator()_::_1_::dtor$0
 *     _CAudioStream::GetPeakValue_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::~unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>(
        __int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( *(_DWORD *)(v1 - 16) == 56797 )
    {
      free((void *)(v1 - 16));
    }
  }
}
