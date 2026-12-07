/*
 * XREFs of EditionNotifyDwmForSystemVisualCreation
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncCreateDCompositionHwndTarget
 */

__int64 __fastcall EditionNotifyDwmForSystemVisualCreation(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  void *v11; // rax
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v13 = 0LL;
    v5 = CompositionObject::OpenDwmHandle(a3, (__int64)&v13);
    if ( v5 >= 0 )
    {
      v10 = v13;
      if ( a1 )
      {
        v3 = *a1;
      }
      v11 = (void *)ReferenceDwmApiPort(v9, v8);
      return (unsigned int)DwmAsyncCreateDCompositionHwndTarget(v11, v3, a2, v10);
    }
  }
  return (unsigned int)v5;
}
