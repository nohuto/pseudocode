/*
 * XREFs of ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 * Callers:
 *     ?SetWindowMessageFilterPermissions@tagPROCESSINFO@@QEAA_NPEAUtagWND@@IUMessageFilterPermissions@MessageFilter@@@Z
 *     _ChangeWindowMessageFilterEx
 *     _RegisterShellHookWindow
 *     SetGestureConfigSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall VWPLAddBase(struct tagVWPL **a1, __int64 a2, struct tagWND *a3, unsigned int a4)
{
  struct tagVWPL *v4; // r10
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  struct tagVWPL *v11; // rax
  __int64 v12; // rcx
  unsigned int i; // edx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    if ( !*((_DWORD *)v4 + 3) )
    {
      v12 = *(unsigned int *)v4;
      for ( i = 0; i < (unsigned int)v12; ++i )
      {
        if ( a3 == *((struct tagWND **)v4 + 2 * i + 3) )
        {
          return 0LL;
        }
      }
      v14 = *((unsigned int *)v4 + 1);
      if ( (unsigned int)v12 < (unsigned int)v14 )
      {
        goto LABEL_19;
      }
      v15 = 16 * v14;
      if ( v15 <= 0xFFFFFFFF )
      {
        v16 = v15 + 16;
        if ( (unsigned int)v15 < 0xFFFFFFF0 )
        {
          v17 = 16LL * *((unsigned int *)v4 + 2);
          if ( v17 <= 0xFFFFFFFF && v16 + (unsigned int)v17 >= v16 )
          {
            v11 = (struct tagVWPL *)UserReAllocPool((__int64)v4, v16, v16 + (unsigned int)v17, 1819702101LL);
            v4 = v11;
            if ( v11 )
            {
              *((_DWORD *)v11 + 1) += *((_DWORD *)v11 + 2);
              goto LABEL_18;
            }
          }
        }
      }
    }
  }
  else
  {
    v9 = 16LL * a4;
    if ( v9 <= 0xFFFFFFFF )
    {
      v10 = v9 + 16;
      if ( v10 >= 0x10 )
      {
        v11 = (struct tagVWPL *)Win32AllocPoolZInit(v10, 1819702101LL);
        v4 = v11;
        if ( v11 )
        {
          *(_DWORD *)v11 = 0;
          *((_DWORD *)v11 + 3) = 0;
          *((_DWORD *)v11 + 1) = a4;
          *((_DWORD *)v11 + 2) = a4;
LABEL_18:
          *a1 = v11;
          v12 = *(unsigned int *)v11;
LABEL_19:
          v18 = 2 * v12;
          result = 1LL;
          *((_QWORD *)v4 + v18 + 3) = a3;
          *((_QWORD *)v4 + v18 + 2) = a2;
          ++*(_DWORD *)v4;
          return result;
        }
      }
    }
  }
  return 0LL;
}
