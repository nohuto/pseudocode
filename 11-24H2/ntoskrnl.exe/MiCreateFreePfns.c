/*
 * XREFs of MiCreateFreePfns
 * Callers:
 *     MiSwitchToPfns
 * Callees:
 *     MiPageToNode
 *     MxCreateFreePfns
 *     MxReleaseFreeDescriptor
 */

void __fastcall MiCreateFreePfns(_OWORD *a1)
{
  _OWORD *v1; // rdi
  unsigned __int64 *v2; // rbx
  __int128 v3; // xmm1
  unsigned int v4; // esi
  __int128 v5; // xmm0
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  bool v9; // zf
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]

  v1 = a1;
  if ( (*((_DWORD *)a1 + 6) & 0x40000000) == 0 )
  {
    goto LABEL_14;
  }
  MiPageToNode(*((_QWORD *)a1 + 4));
  v2 = 0LL;
  v3 = v1[1];
  v4 = 0;
  v10[0] = *v1;
  v5 = v1[2];
  v10[1] = v3;
  v11 = v5;
  v6 = *((_QWORD *)&v5 + 1);
  v7 = v5;
  while ( v4 < (unsigned __int16)KeNumberNodes )
  {
    v2 = (unsigned __int64 *)&MxBootFreeDescriptor[7 * v4];
    if ( !v2[5] )
    {
      goto LABEL_13;
    }
    if ( *v2 >= v7 && *v2 < v6 + v7 )
    {
LABEL_9:
      *((_QWORD *)&v11 + 1) = *v2 - v7;
      if ( *((_QWORD *)&v11 + 1) )
      {
        MxCreateFreePfns((__int64)v10);
      }
      MxReleaseFreeDescriptor(v2, *((_DWORD *)v1 + 6));
      ++v4;
      v7 = *v2 + v2[1];
      v8 = *((_QWORD *)v1 + 5) - v7;
      *(_QWORD *)&v11 = v7;
      v9 = *((_QWORD *)v1 + 4) + v8 == 0;
      v6 = *((_QWORD *)v1 + 4) + v8;
      *((_QWORD *)&v11 + 1) = v6;
      if ( v9 )
      {
        return;
      }
    }
    else
    {
      ++v4;
    }
  }
  if ( v4 != (unsigned __int16)KeNumberNodes )
  {
    goto LABEL_9;
  }
LABEL_13:
  a1 = v10;
LABEL_14:
  MxCreateFreePfns((__int64)a1);
}
