/*
 * XREFs of GetPackageSecurityProperty @ 0x1800FFB30
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall GetPackageSecurityProperty(unsigned __int16 *a1, int a2, unsigned int *a3, void *a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int *p_Src; // rdx
  unsigned int v9; // ebx
  int Src; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  Src = 0;
  v5 = a2 - 1;
  if ( !v5 )
  {
    p_Src = (int *)(a1 + 4);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      p_Src = &Src;
      Src = a1[7];
LABEL_8:
      v9 = 4;
      goto LABEL_9;
    }
    if ( v7 != 1 )
      return 87LL;
    v9 = a1[8];
    p_Src = (int *)((char *)a1 + a1[6] + 20);
  }
  else
  {
    v9 = a1[6];
    p_Src = (int *)((unsigned __int64)(a1 + 10) & -(__int64)((_WORD)v9 != 0));
  }
LABEL_9:
  if ( *a3 >= v9 )
  {
    if ( v9 )
      memcpy_0(a4, p_Src, v9);
    *a3 = v9;
    return 0LL;
  }
  else
  {
    *a3 = v9;
    return 122LL;
  }
}
