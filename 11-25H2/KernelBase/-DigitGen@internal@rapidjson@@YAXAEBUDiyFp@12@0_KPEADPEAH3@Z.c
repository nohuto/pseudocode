/*
 * XREFs of ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x180104E78
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x180104D18 (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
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
  int v7; // r13d
  unsigned __int64 v10; // r12
  int v11; // r9d
  __int64 v12; // r8
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdi
  __int64 v15; // r10
  unsigned int v16; // r11d
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  unsigned int v20; // ebx
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  int v24; // r9d

  v7 = -*((_DWORD *)a2 + 2);
  v10 = *(_QWORD *)a2 - *(_QWORD *)this;
  v11 = 1;
  v12 = *(_QWORD *)a2 >> -*((_BYTE *)a2 + 8);
  v13 = 1LL << -*((_BYTE *)a2 + 8);
  v14 = *(_QWORD *)a2 & (v13 - 1);
  if ( (unsigned int)v12 >= 0xA )
  {
    if ( (unsigned int)v12 < 0x64 )
    {
      v11 = 2;
    }
    else if ( (unsigned int)v12 < 0x3E8 )
    {
      v11 = 3;
    }
    else if ( (unsigned int)v12 < 0x2710 )
    {
      v11 = 4;
    }
    else if ( (unsigned int)v12 < 0x186A0 )
    {
      v11 = 5;
    }
    else if ( (unsigned int)v12 >= 0xF4240 )
    {
      if ( (unsigned int)v12 >= 0x989680 )
        v11 = 9 - ((unsigned int)v12 < 0x5F5E100);
      else
        v11 = 7;
    }
    else
    {
      v11 = 6;
    }
  }
  v15 = 0LL;
  v16 = 0;
  *(_DWORD *)a5 = 0;
  while ( v11 > 0 )
  {
    LOBYTE(v17) = 0;
    if ( v11 == 1 )
    {
      v17 = v12;
      LODWORD(v12) = 0;
    }
    else
    {
      switch ( v11 )
      {
        case 2:
          v17 = (unsigned int)v12 / 0xA;
          v18 = -10 * ((unsigned int)v12 / 0xA);
          break;
        case 3:
          v17 = (unsigned int)v12 / 0x64;
          v18 = -100 * ((unsigned int)v12 / 0x64);
          break;
        case 4:
          v17 = (unsigned int)v12 / 0x3E8;
          v18 = -1000 * ((unsigned int)v12 / 0x3E8);
          break;
        case 5:
          v17 = (unsigned int)v12 / 0x2710;
          v18 = -10000 * ((unsigned int)v12 / 0x2710);
          break;
        case 6:
          v17 = (unsigned int)v12 / 0x186A0;
          v18 = -100000 * ((unsigned int)v12 / 0x186A0);
          break;
        case 7:
          v17 = (unsigned int)v12 / 0xF4240;
          v18 = -1000000 * ((unsigned int)v12 / 0xF4240);
          break;
        case 8:
          v17 = (unsigned int)v12 / 0x989680;
          v18 = -10000000 * ((unsigned int)v12 / 0x989680);
          break;
        case 9:
          v17 = (unsigned int)v12 / 0x5F5E100;
          v18 = -100000000 * ((unsigned int)v12 / 0x5F5E100);
          break;
        default:
          goto LABEL_16;
      }
      LODWORD(v12) = v18 + v12;
    }
    if ( v17 )
      goto LABEL_21;
LABEL_16:
    if ( v16 )
    {
LABEL_21:
      v21 = (int)v16++;
      *(_DWORD *)a5 = v16;
      *((_BYTE *)a4 + v21) = v17 + 48;
    }
    --v11;
    v19 = v14 + ((unsigned __int64)(unsigned int)v12 << v7);
    v20 = v16;
    if ( v19 <= a3 )
    {
      *a6 += v11;
      v13 = `rapidjson::internal::DigitGen'::`2'::kPow10[v11] << v7;
      goto LABEL_19;
    }
  }
  v22 = v13 - 1;
  do
  {
    v23 = 10 * v14;
    a3 *= 10LL;
    if ( (unsigned __int8)(v23 >> v7) || (v20 = v16) != 0 )
    {
      v20 = v16 + 1;
      *(_DWORD *)a5 = v16 + 1;
      *((_BYTE *)a4 + (int)v16) = (v23 >> v7) + 48;
      v22 = v13 - 1;
    }
    v14 = v22 & v23;
    --v11;
    v19 = v14;
    v16 = v20;
  }
  while ( v14 >= a3 );
  *a6 += v11;
  v24 = -v11;
  if ( v24 < 20 )
    v15 = `rapidjson::internal::DigitGen'::`2'::kPow10[v24];
  v10 *= v15;
LABEL_19:
  rapidjson::internal::GrisuRound(a4, (char *)v20, a3, v19, v13, v10, (unsigned __int64)a7);
}
