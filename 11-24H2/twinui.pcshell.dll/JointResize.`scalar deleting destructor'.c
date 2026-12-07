/*
 * XREFs of ??_GJointResize@@UEAAPEAXI@Z
 * Callers:
 *     ??_EJointResize@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1JointResize@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

JointResize *__fastcall JointResize::`scalar deleting destructor'(JointResize *this, char a2)
{
  JointResize::~JointResize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x340);
  }
  return this;
}
