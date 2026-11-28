/*
 * XREFs of ??$reset@PEA_W@?$unique_ptr@$$BY0A@_WU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEA_W@Z @ 0x18027E5E4
 * Callers:
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1802820C8 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<wchar_t [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<wchar_t *>(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return SRCache_Free(result);
  return result;
}
