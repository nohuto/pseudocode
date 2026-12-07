/*
 * XREFs of PciDevice_QueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  GUID ***v4; // rsi
  int v5; // r13d
  __int64 v6; // rbp
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // r12
  _QWORD *v10; // r15
  GUID **v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int16 v15; // ax
  int v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+80h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 32);
  v4 = PciInterfaces;
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a2 + 24);
  v8 = *(_WORD *)(a2 + 18);
  v9 = *(_WORD *)(a2 + 16);
  v10 = *(_QWORD **)(a2 + 8);
  v17 = v3;
  while ( 1 )
  {
    v11 = *v4;
    if ( !*v4 )
    {
      return (unsigned int)-1073741637;
    }
    if ( a3 && *(_DWORD *)a3 == 1147757392 )
    {
      if ( (*((_BYTE *)v11 + 14) & 1) == 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v15 = *((_WORD *)v11 + 7);
      if ( (v15 & 2) == 0 || (v15 & 4) != 0 && *(_QWORD *)(a3 + 144) )
      {
        goto LABEL_9;
      }
    }
    v12 = *v10 - *(_QWORD *)&(*v11)->Data1;
    if ( *v10 == *(_QWORD *)&(*v11)->Data1 )
    {
      v12 = v10[1] - *(_QWORD *)(*v11)->Data4;
    }
    if ( !v12 && v8 >= *((_WORD *)v11 + 5) && v8 <= *((_WORD *)v11 + 6) && v9 >= *((_WORD *)v11 + 4) )
    {
      break;
    }
LABEL_9:
    ++v4;
  }
  LOBYTE(v16) = v5 == 0;
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v11[3])(a3, v3, v8, v9, v6, v16);
  if ( v13 < 0 )
  {
    v3 = v17;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
  return (unsigned int)v13;
}
