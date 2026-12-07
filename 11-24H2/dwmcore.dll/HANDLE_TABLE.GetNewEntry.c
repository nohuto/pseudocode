/*
 * XREFs of ?GetNewEntry@HANDLE_TABLE@@QEAAJKPEAI@Z
 * Callers:
 *     ?AllocateHandleTableEntry@CInteraction@@CAJPEAV1@PEAI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Resize@HANDLE_TABLE@@AEAAJI@Z
 *     ?ResizeToFit@HANDLE_TABLE@@QEAAJI@Z
 */

__int64 __fastcall HANDLE_TABLE::GetNewEntry(HANDLE_TABLE *this, __int64 a2, unsigned int *a3)
{
  unsigned __int32 v3; // ebx
  unsigned int v5; // ecx
  int v6; // edx
  char *v7; // r8
  unsigned int v8; // edi
  unsigned int v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax

  v3 = 0;
  if ( dword_18044C2EC < 0x400 )
  {
    v11 = HANDLE_TABLE::Resize((HANDLE_TABLE *)&CInteraction::s_InteractionHandleTable, 0x400u);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x11Eu, 0LL);
      return v3;
    }
  }
  *a3 = 0;
  v5 = dword_18044C2F0;
  v6 = Size;
  v7 = (char *)qword_18044C2F8;
  v8 = dword_18044C2EC;
  while ( *(_DWORD *)((char *)qword_18044C2F8 + v5 * (unsigned int)Size) )
  {
    v10 = v5 + 1;
    v5 = 1;
    if ( v10 != dword_18044C2EC )
    {
      v5 = v10;
    }
    if ( v5 == dword_18044C2F0 )
    {
      v5 = 0;
      break;
    }
  }
  dword_18044C2F0 = v5 + 1;
  if ( v5 + 1 == dword_18044C2EC )
  {
    dword_18044C2F0 = 1;
  }
  if ( !v5 )
  {
    v12 = HANDLE_TABLE::ResizeToFit((HANDLE_TABLE *)&CInteraction::s_InteractionHandleTable, dword_18044C2EC);
    v3 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x154u, 0LL);
      return v3;
    }
    v7 = (char *)qword_18044C2F8;
    v6 = Size;
    v5 = v8;
    dword_18044C2F0 = v8 + 1;
  }
  *(_DWORD *)&v7[v6 * v5] = 87;
  *a3 = v5;
  return v3;
}
