/*
 * XREFs of ?draw_clrt_nf_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_3155575096__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall draw_clrt_nf_ntb_o_to_temp_start(
        struct _GLYPHPOS *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r14d
  int v8; // ebx
  unsigned __int8 *v9; // rbp
  int v10; // r12d
  struct _GLYPHPOS *v11; // r15
  __int64 v12; // r13
  GLYPHDEF *pgdf; // rax
  GLYPHBITS *pgb; // rdi
  LONG cy; // esi
  unsigned __int8 *v16; // rax
  int cx; // ebp
  unsigned __int8 *v18; // rbx
  unsigned __int8 *aj; // r11
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r10d
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // r10d
  unsigned int v29; // ecx
  unsigned int v30; // r9d
  __int64 v31; // [rsp+70h] [rbp+8h]
  int v32; // [rsp+78h] [rbp+10h]

  v7 = a5;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  v11 = a1;
  v12 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  do
  {
    pgdf = v11->pgdf;
    pgb = pgdf->pgb;
    cy = pgdf->pgb->sizlBitmap.cy;
    if ( cy )
    {
      v16 = &v9[v7 * (__int64)(int)(v11->ptl.y + pgb->ptlOrigin.y - a7)];
      cx = pgb->sizlBitmap.cx;
      v18 = &v16[pgb->ptlOrigin.x + v11->ptl.x - v8];
      v32 = cx;
      if ( !(unsigned int)Feature_3155575096__private_IsEnabledDeviceUsageNoInline() || cx > 0 )
      {
        aj = pgb->aj;
        v31 = (int)(v7 - cx);
        while ( 1 )
        {
          v20 = cx;
          do
          {
            v21 = *v18;
            v22 = *aj;
            if ( (_BYTE)v21 )
            {
              if ( !(_BYTE)v22 )
              {
                goto LABEL_17;
              }
              v23 = *(_QWORD *)(v12 + 13464);
              v24 = *(unsigned __int8 *)(v23 + 4 * v22);
              v25 = v23 + 4 * v22;
              v26 = *(unsigned __int8 *)(v23 + 4 * v21);
              v27 = v23 + 4 * v21;
              v28 = v26 + v24;
              v29 = *(unsigned __int8 *)(v27 + 1) + *(unsigned __int8 *)(v25 + 1);
              v30 = *(unsigned __int8 *)(v27 + 2) + *(unsigned __int8 *)(v25 + 2);
              if ( v28 > 6 )
              {
                v28 = 6;
              }
              if ( v29 > 6 )
              {
                v29 = 6;
              }
              if ( v30 > 6 )
              {
                v30 = 6;
              }
              LOBYTE(v22) = byte_140383B10[49 * v28 + 7 * v29 + v30];
            }
            *v18 = v22;
LABEL_17:
            ++v18;
            ++aj;
            --v20;
          }
          while ( v20 );
          v18 += v31;
          cx = v32;
          if ( !--cy )
          {
            v7 = a5;
            break;
          }
        }
      }
    }
    v8 = a4;
    ++v11;
    v9 = a3;
    --v10;
  }
  while ( v10 );
}
