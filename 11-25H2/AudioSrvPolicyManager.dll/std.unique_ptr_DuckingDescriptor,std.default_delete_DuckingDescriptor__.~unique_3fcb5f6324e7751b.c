/*
 * XREFs of ??1?$unique_ptr@VDuckingDescriptor@@U?$default_delete@VDuckingDescriptor@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CDuckingManager@@QEAAJXZ
 * Callees:
 *     ??_GDuckingDescriptor@@UEAAPEAXI@Z
 */

DuckingDescriptor *__fastcall std::unique_ptr<DuckingDescriptor>::~unique_ptr<DuckingDescriptor>(
        DuckingDescriptor **a1)
{
  DuckingDescriptor *v1; // rcx
  DuckingDescriptor *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return DuckingDescriptor::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
