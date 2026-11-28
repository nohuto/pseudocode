/*
 * XREFs of ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x18010781C
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x18010766C (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall rapidjson::internal::DigitGen(
        rapidjson::internal *this,
        const struct rapidjson::internal::DiyFp *a2,
        unsigned __int64 a3,
        rapidjson::internal *a4,
        char *a5,
        int *a6,
        int *a7)
{
  int v7; // r12d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r13
  rapidjson::internal *v11; // r11
  __int64 v12; // r8
  __int64 v13; // r14
  int v14; // r9d
  unsigned int v15; // r10d
  unsigned int v16; // ecx
  int v17; // ebp
  unsigned int v18; // eax
  unsigned __int64 v19; // r11
  __int64 v20; // rax
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  int v25; // r11d
  __int64 v26; // rax
  __int64 v27; // rbx

  v7 = -*((_DWORD *)a2 + 2);
  v9 = *(_QWORD *)a2 - *(_QWORD *)this;
  v10 = 1LL << -*((_BYTE *)a2 + 8);
  v11 = a4;
  v12 = *(_QWORD *)a2 >> -*((_BYTE *)a2 + 8);
  v13 = *(_QWORD *)a2 & (v10 - 1);
  if ( (unsigned int)v12 < 0xA )
  {
    v14 = 1;
  }
  else if ( (unsigned int)v12 < 0x64 )
  {
    v14 = 2;
  }
  else if ( (unsigned int)v12 < 0x3E8 )
  {
    v14 = 3;
  }
  else if ( (unsigned int)v12 < 0x2710 )
  {
    v14 = 4;
  }
  else if ( (unsigned int)v12 < 0x186A0 )
  {
    v14 = 5;
  }
  else if ( (unsigned int)v12 >= 0xF4240 )
  {
    if ( (unsigned int)v12 >= 0x989680 )
      v14 = 9 - ((unsigned int)v12 < 0x5F5E100);
    else
      v14 = 7;
  }
  else
  {
    v14 = 6;
  }
  v15 = 0;
  *(_DWORD *)a5 = 0;
  while ( v14 > 0 )
  {
    LOBYTE(v16) = 0;
    v17 = v14;
    if ( v14 == 1 )
    {
      v16 = v12;
      LODWORD(v12) = 0;
    }
    else
    {
      switch ( v14 )
      {
        case 2:
          v16 = (unsigned int)v12 / 0xA;
          v18 = -10 * ((unsigned int)v12 / 0xA);
          break;
        case 3:
          v16 = (unsigned int)v12 / 0x64;
          v18 = -100 * ((unsigned int)v12 / 0x64);
          break;
        case 4:
          v16 = (unsigned int)v12 / 0x3E8;
          v18 = -1000 * ((unsigned int)v12 / 0x3E8);
          break;
        case 5:
          v16 = (unsigned int)v12 / 0x2710;
          v18 = -10000 * ((unsigned int)v12 / 0x2710);
          break;
        case 6:
          v16 = (unsigned int)v12 / 0x186A0;
          v18 = -100000 * ((unsigned int)v12 / 0x186A0);
          break;
        case 7:
          v16 = (unsigned int)v12 / 0xF4240;
          v18 = -1000000 * ((unsigned int)v12 / 0xF4240);
          break;
        case 8:
          v16 = (unsigned int)v12 / 0x989680;
          v18 = -10000000 * ((unsigned int)v12 / 0x989680);
          break;
        case 9:
          v16 = (unsigned int)v12 / 0x5F5E100;
          v18 = -100000000 * ((unsigned int)v12 / 0x5F5E100);
          break;
        default:
LABEL_17:
          if ( !v15 )
            goto LABEL_18;
          goto LABEL_22;
      }
      LODWORD(v12) = v18 + v12;
    }
    if ( !v16 )
      goto LABEL_17;
LABEL_22:
    v20 = (int)v15++;
    *(_DWORD *)a5 = v15;
    *((_BYTE *)v11 + v20) = v16 + 48;
LABEL_18:
    --v14;
    v19 = v13 + ((unsigned __int64)(unsigned int)v12 << v7);
    if ( v19 <= a3 )
    {
      *a6 += v17 - 1;
      v10 = `rapidjson::internal::DigitGen'::`2'::kPow10[v14] << v7;
      goto LABEL_20;
    }
    v11 = a4;
  }
  v21 = v9;
  v22 = v10 - 1;
  do
  {
    v23 = 10 * v13;
    a3 *= 10LL;
    v24 = (unsigned __int64)(10 * v13) >> v7;
    v25 = v14;
    if ( (_BYTE)v24 || v15 )
    {
      v26 = (int)v15++;
      *(_DWORD *)a5 = v15;
      *((_BYTE *)a4 + v26) = v24 + 48;
      v22 = v10 - 1;
    }
    --v14;
    v13 = v23 & v22;
  }
  while ( (v23 & v22) >= a3 );
  *a6 += v25 - 1;
  if ( 1 - v25 >= 20 )
    v27 = 0LL;
  else
    v27 = `rapidjson::internal::DigitGen'::`2'::kPow10[1 - v25];
  v19 = v23 & v22;
  v9 = v21 * v27;
LABEL_20:
  rapidjson::internal::GrisuRound(a4, (char *)v15, a3, v19, v10, v9, (unsigned __int64)a7);
}
