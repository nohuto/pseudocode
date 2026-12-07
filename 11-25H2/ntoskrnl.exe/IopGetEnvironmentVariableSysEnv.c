/*
 * XREFs of IopGetEnvironmentVariableSysEnv
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIssueSystemEnvironmentRequest
 *     memmove
 */

__int64 __fastcall IopGetEnvironmentVariableSysEnv(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        _WORD *a3,
        __int128 *a4,
        void *a5,
        unsigned int *a6,
        _DWORD *a7)
{
  __int64 v9; // rax
  unsigned int v11; // edi
  ULONG InputBufferLength; // ebp
  char *Pool2; // rax
  _DWORD *InputBuffer; // rsi
  unsigned int v15; // ebx
  __int128 v16; // xmm0
  ULONG v17; // ebx
  _DWORD *Context; // rdi
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF

  LODWORD(v23) = 0;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a3[v9] );
  v11 = 2 * v9 + 2;
  InputBufferLength = 2 * v9 + 22;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, InputBufferLength, 'ySoI');
  InputBuffer = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2 + 20, a3, v11);
    v16 = *a4;
    InputBuffer[4] = v11;
    *(_OWORD *)InputBuffer = v16;
    v17 = *a6 + 8;
    Context = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'ySoI');
    if ( !Context )
    {
      v15 = -1073741670;
LABEL_17:
      ExFreePoolWithTag(InputBuffer, 0);
      return v15;
    }
    v19 = IopIssueSystemEnvironmentRequest(0x520004u, 1u, 0LL, a2, InputBuffer, InputBufferLength, Context, v17, &v23);
    v15 = v19;
    if ( v19 < 0 )
    {
      if ( v19 != -1073741789 )
      {
LABEL_16:
        ExFreePoolWithTag(Context, 0);
        goto LABEL_17;
      }
      v21 = v23 - 8;
    }
    else
    {
      if ( a7 )
      {
        *a7 = *Context;
      }
      v20 = *a6;
      if ( *a6 >= Context[1] )
      {
        v20 = Context[1];
      }
      memmove(a5, Context + 2, v20);
      v21 = Context[1];
    }
    *a6 = v21;
    goto LABEL_16;
  }
  return (unsigned int)-1073741670;
}
